#include <stdio.h>
int stringLength(char *str) {
    int length = 0;
    char *ptr = str;
    while (*(ptr + length) != '\0') {
        length++;
    }
    return length;
}

int main() {
    char str[100];
    printf("Input a string: ");
    fgets(str, sizeof(str), stdin);
    char *ptr = str;
    int i = 0;
    while (*(ptr + i) != '\0') {
        if (*(ptr + i) == '\n') {
            *(ptr + i) = '\0';
            break;
        }
        i++;
    }

    int length = stringLength(str);
    printf("The length of %s is: %d\n", str, length);
    return 0;
}