#include<stdio.h>
struct employee
{
    int id;
    float salary;
    char name[20];
};


int main(){
    struct employee e1;


    printf("Enter employee name:");
    scanf(" %s",e1.name);

    printf("Enter employee ID:");
    scanf("%d",&e1.id);

    printf("Enter employee Salary:");
    scanf("%f",&e1.salary);


    printf("Employee DEtails: \n");
    printf("Name: %s\n", e1.name);
    printf("ID: %d\n",e1.id);
    printf("Salary: %f\n",e1.salary);
    
}