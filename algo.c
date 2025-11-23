#include <stdio.h>
void main()
{
    int n, d;
    int sum = 0;
    int flag = 0;

    printf("Enter 10 digit card number ");
    scanf("%d", &n);
    while (n > 0)
    {
        d = n % 10;
        n = n / 10;

        if (flag == 1)
        {
            d = d * 2;
            if (d > 9)
            {
                d = d - 9;
            }
        }
        sum=sum+d;
        flag=1-flag;
    }
    if(sum%10==0){
        printf("The card number is VALID\n");
    }
    else{
        printf("The card number is INVALID\n");
    }

}