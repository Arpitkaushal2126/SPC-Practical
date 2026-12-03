#include <stdio.h>
int main(){
    int marks;
    scanf("%d",&marks);
    if(marks >=90){
        printf("The grade is A+");}
        else if(marks >=80 && marks <=89){
            printf("The grade is A");}
            else if(marks >= 70 && marks <=79){
                printf("The grade is B");}
                else if(marks >= 40 && marks <= 69){
                    printf("The grade is C");}
                    else if(marks >=40){
                        printf("Grade = D");}
                        else
                       {printf("Fail");}
                    }
                    