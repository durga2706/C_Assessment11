#include <stdio.h>
void strcon(char *src1, char *src2, char *dst);
int main()
{
    char s1[50], s2[50], s3[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    strcon(s1, s2, s3);
    printf("Concatenated String: %s", s3);
    return 0;
}
void strcon(char *src1, char *src2, char *dst)
{
    while(*src1 != '\0')
    {
        *dst = *src1;
        src1++;
        dst++;
    }
    while(*src2 != '\0')
    {
        *dst = *src2;
        src2++;
        dst++;
    }
    *dst = '\0';
}
