#include <stdio.h>
#include <stdlib.h>

int main(){

    int age = 23;
    int *pAge = &age;

    printf("%p\n", pAge);

    // dereferencing the pointer
    printf("%d\n", *pAge);

    printf("%d\n", *&age);

    return 0;
}
