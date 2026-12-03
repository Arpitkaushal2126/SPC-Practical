
#include <stdio.h>
int main()
{
    int twod[10][10], r, c, i, j, max;
    scanf("%d %d", &r, &c);

    printf("\n============\n");

    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d", &twod[i][j]);
        }
    }

    printf("\n============\n");

    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            printf("%d ", twod[i][j]);
        }
        printf("\n");
    }

    printf("\n============\n");

    for(i=0; i<r; i++){
        max = twod[i][0];

        for(j=1; j<c; j++){
            if(twod[i][j] > max){
                max = twod[i][j];
            }
        }

        printf("Maximum in row %d = %d\n", i+1, max);
    }

    return 0;
}
