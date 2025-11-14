#include<stdio.h>

int main()
{
    int standard = 0;

    printf("Primary school portal\n");
    printf("Enter your division : \n");
    scanf("%d",&standard);

    switch(standard)
    {
     case 1:
        printf("Your exam is at 1pm\n");
        break;
     case 2:
        printf("Your exam is at 2pm\n");
        break;
     case 3:
        printf("Your exam is at 3pm\n");
        break;
     default:
        printf("Invalid standard\n");
        break;                  
    }
    return 0;
    

}