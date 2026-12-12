#include <stdio.h>
#include <string.h>

int is_palindrome(char str[])
{
    int left = 0;
    int right = strlen(str) - 1;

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
    char str[256];

    fgets(str, sizeof(str), stdin);

    if (is_palindrome(str))
    {
        printf("OK");
    }
    else
    {
        printf("NG");
    }

    return 0;
}