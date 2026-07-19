#include <stdio.h>
void find_2digit_odd_sum7();
int main()
{
    find_2digit_odd_sum7();
    return 0;
}
void find_2digit_odd_sum7()
{
    int i, sum;
    for(i = 10;i<=99; i++)
    {
        if(i%2!=0)
        {
            sum = (i/10)+ (i%10);
            if(sum==7)
            {
                printf("%d ", i);
            }
        }
    }
}
