#include <stdio.h>
int main(){
    //int i,j,x=10,count=0;
    //for(i=1;i<=x;i++){
        //for(j=1;j<=i;j++){
          //  printf("%d ",++count);
        //}
        //printf("\n");
    //}
    //int i,j,k;
    //for(i=1;i<=5;i++){
      //  for(j=1;j<=5-i;j++){
        //    printf(" ");
        //}
        //for(k=1;k<=i;k++){
          //  printf("* ");
        //}
        //printf("\n");
    //}
      int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("* ");
        }
        printf("\n");
    }
}
