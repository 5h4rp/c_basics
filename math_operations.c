#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main() {

    /* 
    have to be careful when mixing int with 
    float and double for math operations. eg + - * /
    */
    printf("%d\n", 2 + 4);
    printf("%f\n", 2 + 4); //gives wrong value

    printf("%d\n", 2 + 3.2); //gives wrong value
    printf("%f\n", 2 + 3.2);

    printf("%f\n", pow(2,3));
    printf("%f\n", sqrt(36));
    printf("%f\n", ceil(32.124));
    printf("%f\n", floor(32.421));

    return 0;
}