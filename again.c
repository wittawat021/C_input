# include <stdio.h>
#include <stdlib.h>
int main(){
    char ans ='Y';
    while (ans=='Y'||ans=='y')
    {
        int num, i;
        printf("Enter a number : ");
        scanf("%d", &num);
            for (i=1; i<25; i++){
            printf("%d X %d = %d\n", num, i, num*i);

            
        }
            printf("Do you want to continue ? [Y/N]: ");
            scanf(" %c", &ans);
            ans = getchar();
            printf("restart program\n");
            getchar();
            system("cls");
    }
    printf("Bye Bye\n");
    return 0;
}