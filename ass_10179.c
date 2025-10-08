//Q-9 convert a string to uppercase
#include <stdio.h>
#include <string.h>

int main()
 {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') 
{
        str[i] = toupper(str[i]);
        i++;
    }

    printf("Uppercase string: %s", str);

    return 0;
}


