/**
 * Multi-file C test project for OAAS E2E testing
 * This is the main entry point
 */

#include <stdio.h>
#include <stdlib.h>
#include "math_utils.h"
#include "string_utils.h"
#include "auth.h"

int main(int argc, char *argv[]) {
    printf("=== OAAS Multi-file Test ===\n\n");

    // Test math utilities
    printf("Math Tests:\n");
    printf("  factorial(5) = %d\n", factorial(5));
    printf("  fibonacci(10) = %d\n", fibonacci(10));
    printf("  is_prime(17) = %s\n", is_prime(17) ? "true" : "false");
    printf("  gcd(48, 18) = %d\n", gcd(48, 18));
    printf("\n");

    // Test string utilities
    printf("String Tests:\n");
    char test_str[] = "Hello World";
    printf("  Original: '%s'\n", test_str);
    str_reverse(test_str);
    printf("  Reversed: '%s'\n", test_str);
    printf("  Length: %d\n", str_length("Testing"));
    printf("\n");

    // Test authentication
    printf("Auth Tests:\n");
    if (argc >= 3) {
        const char *user = argv[1];
        const char *pass = argv[2];
        int result = authenticate(user, pass);
        printf("  authenticate('%s', '%s') = %s\n",
               user, pass, result ? "SUCCESS" : "FAILED");
    } else {
        // Default test
        int result = authenticate("admin", "SecretPass123!");
        printf("  authenticate('admin', 'SecretPass123!') = %s\n",
               result ? "SUCCESS" : "FAILED");
    }

    printf("\n=== All tests completed ===\n");
    return 0;
}
