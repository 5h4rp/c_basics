#include <stdlib.h>
#include <stdio.h>

int main(){

    int index = 1;
    while(index <= 5){
        printf("%d\n", index);
        index++;
        //same as index = index + 1
    };

    int index2 = 10;

    do{
        printf("%d", index2);
        index2++;
    }while(index2 <= 8);

    return 0;
}