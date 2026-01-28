#include <stdlib.h>
#include <stdio.h>

int main() {

    int someNumbers[] = {1, 3, 5, 10, 200};
    int moreNumbers[20];

    moreNumbers[1] = 42;

    printf("%d\n", someNumbers[2]);

    printf("%d\n", moreNumbers[1]);

    someNumbers[2] = 61;
    printf("%d\n", someNumbers[2]);

    char name[] = "Keanu Reeves";
    printf("%s\n", name);
    printf("%c\n", name[3]);
    printf("%c\n", name[6]);
    printf("%c\n", name[12]); // a null terminator

    char word[4];
    word[0] = 'c';
    word[1] = 'o';
    word[2] = 'g';
    word[3] = '\0'; // a null terminator
    printf("%s\n", word);
    printf("%c\n", word[3]);

    char something[] = {'a', 'b', '\0'};
    char somethingElse[] = {'x', 'y'};
    
    printf("%s\n", somethingElse); //It is undefined behaviour as printf looks for the terminating zero and reads outside array bounds

    return 0;
}