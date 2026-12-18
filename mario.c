#include <stdio.h>
#include <cs50.h>

int main(void){
    int rows;
    do{
        rows = get_int("height: ");
    }while(rows < 1 || rows > 8);

    for(int i = 0; i < rows; i++){
        for(int x = 0; x < rows - 1 - i; x++){
            printf(" ");
        }
        for(int y = 0; y < i + 1; y++){
            printf("#");
        }
        printf(" ");
        printf(" ");
        for(int z = 0; z < i + 1; z++){
            printf("#");
        }
        printf("\n");
    }
}
