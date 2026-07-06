#include <stdio.h>
void main()
{
    float grade;
    printf("Enter : ");
    scanf("%f", &grade);
    if (grade >= 80.0)
    {
        printf("grade 4\n");
    }
    else if (grade >= 70.0)
    {
        printf("grade 3\n");
    }
    else if (grade >= 60.0)
    {
        printf("grade 2\n");
    }
    else if (grade >= 50.0)
    {
        printf("grade 1\n");
    }
    else
    {
        printf("Fail\n");
    }
    

}