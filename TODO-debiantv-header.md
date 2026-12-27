# DebianTV header controls

Implementation: optional `[Header]` menu buttons and existing clock; see README.
The DebianTV task and deployment/rollback details are maintained in
`x-yap/debiantv` under `todos.md` and `docs/flex-launcher.md`.

Verification: build with CMake and run `cc -Wall -Wextra tests/grid.c -o /tmp/grid-test && /tmp/grid-test`. On DebianTV, test using Xvfb and a copy of the config that replaces all external and power actions with harmless markers. Verify physical remote and controller separately. Do not trigger power actions merely as a test.
