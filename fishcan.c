#include <stdio.h>

int main() {
    int sardines[5] = {30, 60, 52, 70, 100};
    int tomatoes[5] = {20, 20, 33, 50, 200};
    

    const int SARDINE_REQ = 3;
    const int TOMATO_REQ = 2;
    

    for (int i = 0; i < 5; i++) {
        int cans_produced = 0;
        

        int current_sardines = sardines[i];
        int current_tomatoes = tomatoes[i];
        
        while (current_sardines >= SARDINE_REQ && current_tomatoes >= TOMATO_REQ) {
            current_sardines -= SARDINE_REQ;
            current_tomatoes -= TOMATO_REQ;  
            cans_produced++;                 
        }
        printf("day %d | produced: %d  | current = sardines : %d , tomatoes: %d \n", 
               i + 1, cans_produced, current_sardines, current_tomatoes);
    }
    
    return 0;
}