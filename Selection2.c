#include<stdio.h>

int main()
{
    int standard = 0;

    printf("Primary school portal\n");
    printf("Enter your division : \n");
    scanf("%d",&standard);

    if(standard == 1)
    {
        printf("Your exam is at 1 pm\n");
    }
    else if(standard == 2)
    {
        printf("Your exam is at 2 pm\n");
    }
    else if(standard == 3)
    {
        printf("Your exam is at 3 pm\n");
    }
    else
    {
        printf("Invalid standard\n");
    }

    return 0;
    

}