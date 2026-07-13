#include <stdio.h>
int main(){
    int tomatoes = 35;
    int plates= 0;
    for (int i = 0; tomatoes >= 3; i++) {
            tomatoes = tomatoes - 3;
            plates = plates + 1;
    }
    printf("Plates: %d\n", plates);
    printf("Tomatoes: %d\n", tomatoes);
    return 0;
}