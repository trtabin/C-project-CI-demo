# Simple C Project with CI

This is a template for a C project using GitHub Actions for Continuous Integration.

## How it works

1. **Source Code**: Located in `src/`.
2. **Tests**: Located in `tests/`.
3. **Local Build**: 
   - Run `make` to build the app.
   - Run `make test` to run the test suite.

## The CI Pipeline

The workflow is defined in `.github/workflows/c_ci.yml`.

### Workflow Steps:
1. When you create a **Pull Request** or **Push** to main:
2. GitHub allocates an Ubuntu server.
3. It compiles the code using `make all`.
4. It runs `make test`.
5. If the C program inside `test_main.c` fails (assert fails), the command returns an error code.
6. GitHub catches this error and marks the PR check as **Failed**.
7. If all tests pass, the PR check is marked as **Success**, allowing you to merge.