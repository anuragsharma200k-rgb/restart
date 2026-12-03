
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, length = 0;
    int vowels = 0, consonants = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

 
    while(str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    printf("Length = %d\n", length);

    for(i = 0;  i < length; i++) {

        char ch = str[i];

        if(ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        if(ch >= 'a' && ch <= 'z') {
            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);

    // Reverse string
    printf("Reverse = ");
    for(i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    return 0;
}
