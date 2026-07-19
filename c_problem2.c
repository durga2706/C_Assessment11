#include <stdio.h>
void add(int *p, int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        *p=*p+1;
        p++;
    }
}
int main()
{
    int a[50];
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    add(a, n);
    printf("After Increment:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
