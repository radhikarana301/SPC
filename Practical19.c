#include <stdio.h>
void prime(int start, int end)
{
    int i, j, flag;
    for(i = start; i <= end; i++)
    {
        if(i <= 1)
            continue;
        flag = 0;
        for(j = 2; j <= i/2; j++)
        {
            if(i % j == 0)
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
        {
            printf("%d ", i);
        }
    }
}
int main()
{
    int start, end;
    printf("Enter starting interval: ");
    scanf("%d", &start);
    printf("Enter ending interval: ");
    scanf("%d", &end);
    printf("Prime numbers are: ");
    prime(start, end);
    return 0;
}
