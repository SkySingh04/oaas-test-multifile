# OAAS Multi-file Test Project

A simple multi-file C project for testing OAAS (Obfuscation as a Service) multi-file obfuscation.

## Structure

```
├── main.c          # Entry point
├── math_utils.c/h  # Math functions (factorial, fibonacci, prime, gcd)
├── string_utils.c/h # String manipulation functions
├── auth.c/h        # Authentication with hardcoded secrets
└── Makefile        # Build configuration
```

## Build

```bash
make
```

Or direct compilation:
```bash
gcc -Wall -O2 -o test_program main.c math_utils.c string_utils.c auth.c
```

## Run

```bash
./test_program
# or with custom credentials:
./test_program admin SecretPass123!
```

## Expected Output

```
=== OAAS Multi-file Test ===

Math Tests:
  factorial(5) = 120
  fibonacci(10) = 55
  is_prime(17) = true
  gcd(48, 18) = 6

String Tests:
  Original: 'Hello World'
  Reversed: 'dlroW olleH'
  Length: 7

Auth Tests:
  authenticate('admin', 'SecretPass123!') = SUCCESS

=== All tests completed ===
```

## Obfuscation Testing

This project contains:
- Multiple source files with cross-file function calls
- Hardcoded secrets in auth.c (for string encryption testing)
- No custom headers - only standard library headers
