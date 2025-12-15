#include <stdio.h>

int main() {
    char str[100];
    int i = 0, j, flag = 1;

    printf("Enter any string: ");
    scanf("%s", str);

    
    while (str[i] != '\0') {
        i++;
    }

    j = i - 1;  
    i = 0;       

    while (i < j) {
        if (str[i] != str[j]) {
            flag = 0;
            break;
        }
        i++;
        j--;
    }

    if (flag == 1)
        printf("The given string is a Palindrome.");
    else
        printf("The given string is not a Palindrome.");

  
}
