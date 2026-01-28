#include <stdlib.h>
#include <stdio.h>
#include <math.h>

void sayHi(char name[], int age){
    printf("Hi %s, your age is %d\n", name, age);
}

double cube(double num){
    double result = num * num * num;
    return result;
}

// prototyping allows us to define the function after the main function
double root(double num);

int main(){
    sayHi("Bro", 20);
    printf("The cube: %f\n", cube(4.0));
    printf("The root: %f\n", root(36.0));
    return 0;
}

double root(double num){
    return sqrt(num);
}


