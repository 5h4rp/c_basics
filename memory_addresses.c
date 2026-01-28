#include <stdlib.h>
#include <stdio.h>

int main(){

    int age = 21;
    double gpa = 4.0;
    char grade = 'A';

    printf("age: %p\n", &age);
    printf("gpa: %p\n", &gpa);
    printf("grade: %p\n", &grade);

    return 0;
}