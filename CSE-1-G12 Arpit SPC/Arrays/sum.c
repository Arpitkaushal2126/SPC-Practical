#include <stdio.h>
int main()
{
    int twod[10][10], twod2[10][10], r, c, i, j, sum[10][10];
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
    
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d", &twod2[i][j]);

        }
    }
    printf("\n======\n");
    
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            printf("%d", twod2[i][j]);

        }
    }
  printf("\n");
 
 for(i=0; i<r; i++){
    for(j=0; j<c; j++){
     sum[i][j]= twod[i][j]+twod2[i][j];
      printf("%d ", sum[i][j]);
    }
    printf("\n");
 
 }
}