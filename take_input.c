#include <stdio.h>

/*
The name and fullName stuff is bugged when all run together but works individually
the fullName is reading the leftover part of the previous input taken

scanf leaves the \n character in the input stream after it converts its input
https://stackoverflow.com/a/59119187

not a good idea to mix scanf and fgets etc
*/

int main(){

    int age;
    printf("Enter your age: ");
    scanf("%d",&age);
    printf("\nYour age is %d", age);

    double gpa;
    printf("\nEnter your gpa: ");
    // use %lf when using scanf to input floats or double
    scanf("%lf", &gpa);
    printf("\nYour gpa is %f", gpa);

    /*
    The new-line character present in stdin after the previous int was entered will not have been consumed by the last call to scanf().
    To correct without having to add another scanf() call you could use format specifier " %c" in the scanf() after the previous one. 
    This will make scanf() skip any leading whitespace characters (including new-line). 
    Note it means the user will have to enter something other than a new-line to end the program.
    */

    char grade;
    printf("\nEnter your grade: ");
    scanf(" %c", &grade);                   // gets skipped with empty input if given "%c"
    printf("\nYour grade is %c", grade);

    char name[20];                      // have to specify size of array
    printf("\nEnter your name: ");
    scanf("%s", name);                  // will only grab string till the first space, dont have to use & with strings
    printf("\nYour name is %s", name);

    setbuf(stdin, NULL);                // without this the next fgets consumes the \n left over by the scanf

    char fullName[20];
    printf("\nEnter your full name: ");
    fgets(fullName, 20, stdin);         // puts a newline at the end coz we press enter after typing in console it grabs that as well
    printf("\nYour full name is %s. Welcome!", fullName);

    // another way to get first and last name seperated by space, but won't be ideal if only first name is there it will wait for 2nd input
    char nameF[20];
    char nameL[20];
    printf("\nEnter your full name: ");
    scanf("%s%s", nameF, nameL);         // puts a newline at the end coz we press enter after typing in console it grabs that as well
    printf("\nYour full name is %s %s. Welcome!", nameF, nameL);

    return 0;
}