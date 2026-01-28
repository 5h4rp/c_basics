#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct Student{
    char name[50];
    char major[50];
    int age;
    double gpa;
};

int main(){
    
    struct Student student1;
    student1.age = 20;
    student1.gpa = 3.2;
    // student1.name = "something"; this doesn't work we have to use strcpy function from string.h to assign value to strings
    strcpy(student1.name, "John Doe");
    strcpy(student1.major, "Computer Science");

    printf("%s aged %d is majoring in %s and got %f gpa", student1.name, student1.age, student1.major, student1.gpa);

    return 0;
}