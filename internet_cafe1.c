#include <stdio.h>
int main()
{
    int net = 15;
    int hoursA, hoursB;
    char memberA, memberB;
    double totalA, totalB;

    printf("Enter the number of hours for A: ");
    scanf("%d", &hoursA);
    printf("Is A a member? (y/n): ");
    scanf(" %c", &memberA);

    printf("Enter the number of hours for B: ");
    scanf("%d", &hoursB);
    printf("Is B a member? (y/n): ");
    scanf(" %c", &memberB);

    totalA = net * hoursA;
    if (memberA == 'y' || memberA == 'Y') {
        totalA = totalA * 0.90;
        totalA += 100;
    }

    totalB = net * hoursB;
    if (memberB == 'y' || memberB == 'Y') {
        totalB = totalB * 0.90;
        totalB += 100;
    }

    printf("Total cost for A: %.2f\n", totalA);
    printf("Total cost for B: %.2f\n", totalB);
    return 0;
}