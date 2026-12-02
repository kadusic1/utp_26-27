/*
 * Exercise 07: Local scope and values remembered between calls.
 * Run with: node javascript/07_scope_and_lifetime.js
 * Compare with C++ global, local, and static local variables.
 */

// Use a global property only to demonstrate the same-name lookup.
globalThis.sharedValue = 10;

function showScope() {
    const sharedValue = 5;
    // The local name hides the global one; globalThis reaches the global property.
    console.log(`Local value: ${sharedValue}, global value: ${globalThis.sharedValue}`);
}

function makeCallCounter() {
    let remembered = 0;
    // The returned function keeps access to remembered after this call ends.
    return function showCallCount() {
        let fresh = 0;
        fresh++;
        remembered++;
        console.log(`Call ${remembered}: fresh = ${fresh}, remembered = ${remembered}`);
    };
}

function main() {
    showScope();
    const showCallCount = makeCallCounter();
    showCallCount();
    showCallCount();
}

main();
