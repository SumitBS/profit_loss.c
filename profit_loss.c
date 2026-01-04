#include<stdio.h>
int main()
{
    // int item ;
    float cp,sp;
    // printf("enter the item you buy :\n");
    // scanf("%d",&item);
    printf("enter the cost price of item :");
    scanf("%f",&cp);
    printf("enter the selling price of item :");
    scanf("%f",&sp);
    if(cp>sp)
    {
        printf("you are in loss of %.2f",cp-sp);
    }
    else if(sp>cp)
    {
        printf("you are in profit of %.2f",sp-cp);
    }
    else
    {
        printf("no profit and no loss.");
    }
    
    return 0;

}