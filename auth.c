/**
 * Authentication module implementation
 * Contains hardcoded secrets for obfuscation testing
 */

#include "auth.h"
#include <string.h>

// Secret key for hashing (should be obfuscated!)
static const char *SECRET_KEY = "MySecretKey2024!";

// Valid credentials (should be obfuscated!)
static const char *VALID_USER = "admin";
static const char *VALID_PASS_HASH_STR = "SecretPass123!";

unsigned int hash_password(const char *password) {
    if (password == NULL) return 0;

    unsigned int hash = 5381;
    int c;
    const char *key = SECRET_KEY;
    int key_idx = 0;
    int key_len = strlen(key);

    while ((c = *password++)) {
        // Mix with secret key
        hash = ((hash << 5) + hash) + c;
        hash ^= key[key_idx % key_len];
        key_idx++;
    }

    return hash;
}

int authenticate(const char *username, const char *password) {
    if (username == NULL || password == NULL) {
        return 0;
    }

    // Check username
    if (strcmp(username, VALID_USER) != 0) {
        return 0;
    }

    // Check password
    if (strcmp(password, VALID_PASS_HASH_STR) != 0) {
        return 0;
    }

    return 1;
}
