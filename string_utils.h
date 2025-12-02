/**
 * String utilities header
 */

#ifndef STRING_UTILS_H
#define STRING_UTILS_H

// Reverse a string in place
void str_reverse(char *str);

// Calculate string length
int str_length(const char *str);

// Check if string contains substring
int str_contains(const char *haystack, const char *needle);

#endif // STRING_UTILS_H
