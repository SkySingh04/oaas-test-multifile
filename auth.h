/**
 * Authentication module header
 */

#ifndef AUTH_H
#define AUTH_H

// Authenticate user with password
// Returns 1 on success, 0 on failure
int authenticate(const char *username, const char *password);

// Hash a password (simple XOR-based for demo)
unsigned int hash_password(const char *password);

#endif // AUTH_H
