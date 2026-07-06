#include <stdio.h>
void main() 
{   float temp;
    printf("Enter the temperature : ");
    scanf ("%f",&temp);
    if(temp>50.0)
    printf("it so hot!!!\n");
    else if(temp<0.0)
    printf("it so cold!!!\n");
    else{
        printf("It's normal!!!\n");
    }
}