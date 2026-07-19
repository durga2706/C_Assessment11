#include <stdio.h>
int main()
{
    int num;
    int *p;
    printf("Enter a number: ");
    scanf("%d", &num);
    p = &num;
    printf("%d\n", num);
    *p=*p+10;
    printf("%d", num);
    return 0;
}
