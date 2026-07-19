#include <stdio.h>
void memcopy(int *src, int *dst, int size);
int main()
{
    int a[10], b[10];
    int i, n;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    memcopy(a, b, n);
    printf("Copied Array:\n");
    for(i = 0; i <n; i++)
    {
        printf("%d ",b[i]);
    }
    return 0;
}
void memcopy(int *src, int *dst, int size)
{
    int i;
    for(i = 0;i<size;i++)
    {
        *dst=*src;
        src++;
        dst++;
    }
}
