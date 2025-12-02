/**
 * String utilities implementation
 */

#include "string_utils.h"
#include <string.h>

void str_reverse(char *str) {
    if (str == NULL) return;

    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int str_length(const char *str) {
    if (str == NULL) return 0;

    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int str_contains(const char *haystack, const char *needle) {
    if (haystack == NULL || needle == NULL) return 0;
    return strstr(haystack, needle) != NULL;
}
