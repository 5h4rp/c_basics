#include <stdlib.h>
#include <stdio.h>

int main(){
    char grade = 'B';

    switch(grade){
        case 'A' :
            printf("You did great!");
            break;
        case 'B' :
            printf("You did okay!");
            break;
        case 'C' :
            printf("You did poorly!");
            break;
        case 'F' :
            printf("You failed!");
            break;
        default :
            printf("Unknown Grade!");
    }

    return 0;
}