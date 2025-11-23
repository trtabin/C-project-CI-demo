#include <stdio.h>
#include <assert.h>
#include "../src/math_utils.h"

// A simple test helper
void run_test(const char* test_name, int result, int expected) {
    if (result == expected) {
        printf("[PASS] %s\n", test_name);
    } else {
        printf("[FAIL] %s: Expected %d, got %d\n", test_name, expected, result);
        // Force a non-zero exit code if a test fails
        // In a real framework, we would collect these errors
        assert(result == expected); 
    }
}

int main() {
    printf("Running Test Suite...\n");

    // Test cases
    run_test("Test Addition", add(2, 3), 5);
    run_test("Test Subtraction", subtract(10, 4), 6);
    run_test("Test Multiplication", multiply(3, 3), 9);
    
    // Test negative numbers
    run_test("Test Negative Addition", add(-1, -1), -2);

    printf("All tests passed successfully.\n");
    return 0;
}