#include <stdio.h>
void intcon(int *src1, int size1, int *src2, int size2, int *dst);
int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    int b[4] = {6, 7, 8, 9};
    int c[9];
    int i;
    intcon(a, 5, b, 4, c);
    printf("Concatenated Array:\n");
    for(i = 0;i < 9; i++)
    {
        printf("%d ", c[i]);
    }
    return 0;
}
void intcon(int *src1, int size1, int *src2, int size2, int *dst)
{
    int i;
    for(i = 0; i < size1; i++)
    {
        *(dst + i) = *(src1 + i);
    }
    for(i = 0; i<size2; i++)
    {
        *(dst + size1 + i) = *(src2 + i);
    }
}
