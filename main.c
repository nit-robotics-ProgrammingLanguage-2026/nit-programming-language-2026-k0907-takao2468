#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        while (left < right &&
               !isalnum((unsigned char)str[left]))
        {
            left++;
        }

        while (left < right &&
               !isalnum((unsigned char)str[right]))
        {
            right--;
        }

        if (tolower((unsigned char)str[left]) !=
            tolower((unsigned char)str[right]))
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}

int main(void)
{
    char str[200];

    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("%d", is_palindrome(str));

    return 0;
}