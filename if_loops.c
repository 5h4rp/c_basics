#include <stdlib.h>
#include <stdio.h>

int main(){

    int i;

    for(i = 0; i < 6; i++){
        printf("%d\n", i);
    }

    int list[] = {4,6,2,1,7,8};
    
    printf("Printing list: \n");

    for(i = 0; i < 6; i++){
        printf("%d\n", list[i]);
    }

    return 0;
}