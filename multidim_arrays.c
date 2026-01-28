#include <stdlib.h>
#include <stdio.h>

int main(){

    int twodarray[3][2] = {
        {1,2},
        {3,4},
        {5,6}
    };

    printf("%d\n", twodarray[1][0]);

    int i, j;
    
    for (i = 0; i < 3; i++){
        for (j = 0; j < 2; j++){
            printf("%d", twodarray[i][j]);
        };
        printf("\n");
    };

    return 0;
}
