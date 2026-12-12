#include <stdio.h>
#include <string.h>

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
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