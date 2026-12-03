#include <stdio.h>
int main(){
    int unitsconsumed;
    int billamount,surcharge=0,totalBillAmount;
    printf("Enter your units: ");
    scanf("%d",&unitsconsumed);
    billamount = (unitsconsumed<=100)?unitsconsumed*2:
                 (unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
                 (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
                 (100*2+200*3+300*5+(unitsconsumed-600)*7);
    surcharge = (billamount> 2000)?billamount*0.10:0;
    totalBillAmount = billamount+surcharge+100;
    printf("%d\n",totalBillAmount);
} 