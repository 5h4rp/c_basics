#include <stdlib.h>
#include <stdio.h>

int main(){

    FILE * fPointer = fopen("office.txt", "w");
    /*
    r read
    w write (overwrites)
    a append
    */

    fprintf(fPointer, "Jim:Sales\nPam:Reception\nOscar:Accounting\n");

    fclose(fPointer);

    //appending

    FILE * fPointer2 = fopen("office.txt", "a");

    fprintf(fPointer2, "Kelly:Customer Service\n");

    fclose(fPointer2);

    //reading
    char line[255];
    FILE * fPointer3 = fopen("office.txt", "r");

    fgets(line, 255, fPointer3);
    //fgets also moves the pointer, if used again will read the next line in the file
    printf("%s", line);

    //will print the second line
    fgets(line, 255, fPointer3);
    printf("%s", line);

    fclose(fPointer3);

    return 0;
}