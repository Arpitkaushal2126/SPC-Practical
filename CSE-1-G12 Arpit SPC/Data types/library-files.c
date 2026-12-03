#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x=-35;
    char myword[] = "Welcome";
    char destinationword[strlen(myword)];
    float b=6;
    float c=8.1;
    printf("Actual value is %d\n",x);
    printf("Absolute value is %d\n",abs(x));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("Destination word is %s\n",destinationword);
    (strcmp(destinationword,myword)==0)?printf("Equal\n"):printf("Not Equal\n");
    printf("Cube of a number %.0f\n",pow(b,3));
    printf("Ceil %f\n",ceil(c));
    printf("floor %f\n",floor(c));
    (isalpha('A'))?printf("Alphabet\n"):printf("Not Alphabet\n");
    (isalpha('4'))?printf("Alphabet\n"):printf("Not Alphabet\n");
            
}