/* Shared console input for the optional JavaScript reference programs. */

const readline = require('node:readline');

function createInput() {
    const interface_ = readline.createInterface({input: process.stdin, output: process.stdout});
    const savedLines = [];
    const waitingReaders = [];
    let closed = false;

    // Save lines typed before the next question is asked. This also makes
    // input redirected from a file work when it arrives all at once.
    interface_.on('line', line => {
        if (waitingReaders.length > 0) {
            waitingReaders.shift()(line);
        } else {
            savedLines.push(line);
        }
    });
    interface_.on('close', () => {
        closed = true;
        while (waitingReaders.length > 0) {
            waitingReaders.shift()('');
        }
    });

    return {
        ask(prompt) {
            process.stdout.write(prompt);
            if (savedLines.length > 0) {
                return Promise.resolve(savedLines.shift());
            }
            if (closed) {
                return Promise.resolve('');
            }
            return new Promise(resolve => waitingReaders.push(resolve));
        },
        close() {
            interface_.close();
        }
    };
}

module.exports = {createInput};
