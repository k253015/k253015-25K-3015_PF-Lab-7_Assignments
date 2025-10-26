#include <stdio.h>

int main() {
    char str[100];

    printf("Enter a string: ");

    scanf("%[^0-9]", str);

    printf("String without digits: %s\n", str);

    // Discarding the Numeric characters and keeping the string complete by only using scanset is not possible

    return 0;
}