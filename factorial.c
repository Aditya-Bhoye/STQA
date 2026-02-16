#include<stdio.h>

void main()
{
    int n,i,fact=1;

    printf("Enter number:");
    scanf("%d",&n);

    if(n<0)
    {
        printf("Negative number");
    }
    else
    {
        for(i=1;i<=n;i++)
        {
            fact=fact*i;
        }

        if(fact>100)
            printf("Large factorial");
        else
            printf("Small factorial");
    }

    printf("Done");
}
