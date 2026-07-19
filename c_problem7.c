#include <stdio.h>
void strcopy(char *src, char *dst);
int main()
{
    char str1[100], str2[100];
    printf("Enter a string: ");
    scanf("%s", str1);
    strcopy(str1, str2);
    printf("Copied String = %s", str2);
    return 0;
}
void strcopy(char *src, char *dst)
{
    while(*src != '\0')
    {
        *dst = *src;
        src++;
        dst++;
    }
    *dst = '\0';
}
