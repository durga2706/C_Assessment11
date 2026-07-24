#include <stdio.h>
void strcomp(char *src, char *dst);
int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    strcomp(str1, str2);
    return 0;
}
void strcomp(char *src, char *dst)
{
    while(*src !='\0' && *dst != '\0')
    {
        if(*src!=*dst)
        {
            printf("Failure");
            return;
        }
        src++;
        dst++;
    }
    if(*src == '\0' && *dst == '\0')
        printf("Success");
    else
        printf("Failure");
}
