#include <stdio.h>
struct employee{
char employeename[100];
int employeeid;
int employeesalary;

};
int main(){
    struct employee e1;
    printf("Enter Employee name: ");
    scanf("%[^\n]",e1.employeename);
    printf("Enter Employee id: ");
    scanf("%d",&e1.employeeid);
    printf("Enter Employee salary: ");
    scanf("%d",&e1.employeesalary);
    printf("The Employee name is %s and his ID is %d and his salary is %d",e1.employeename,e1.employeeid,e1.employeesalary);

}