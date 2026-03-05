#include <stdio.h>
#include <string.h>

char* fun(char *t) {
    char *p = t;
    return (p + strlen(t) / 2);
}

int main() {
    char str[] = "abcdefgh"; // Declare str as an array
    char *result = fun(str); // Pass the array to the function
    puts(result); // Print the string starting from the middle
    return 0;
}

