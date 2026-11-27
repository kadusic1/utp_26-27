"""Exercise 09: Local scope and values remembered between calls.

Run with: python3 python/09_scope_and_lifetime.py
Compare with C++ global, local, and static local variables.
"""

shared_value = 10


def show_scope() -> None:
    shared_value = 5
    # The local name hides the module-level name. globals() reaches that name.
    print(f"Local value: {shared_value}, global value: {globals()['shared_value']}")


def make_call_counter():
    remembered = 0

    def show_call_count() -> None:
        nonlocal remembered
        # fresh is recreated; remembered belongs to the enclosing call.
        fresh = 0
        fresh += 1
        remembered += 1
        print(f"Call {remembered}: fresh = {fresh}, remembered = {remembered}")

    return show_call_count


def main() -> None:
    show_scope()
    show_call_count = make_call_counter()
    show_call_count()
    show_call_count()


if __name__ == "__main__":
    main()
