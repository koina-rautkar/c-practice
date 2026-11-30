#include<stdio.h>

struct student
{
    char name[20];
    int id;
    float grade;

};

int main(){
    int n,m;
    printf("Enter number of students:");
    scanf("%d",&n);

    struct student s[n];

    for(int i=0;i<n;i++){
        printf("Enter student name:");
        scanf(" %s",s[i].name);
        printf("Enter student id:");
        scanf("%d",&s[i].id);
        printf("Enter student grade:");
        scanf("%f",&s[i].grade);
    }
    printf("\n");
    printf("Finding student details:\n");
    printf("Enter student id: ");
    scanf("%d",&m);

    for(int i=0;i<n;i++){
        if( s[i].id == m){
            printf("Name: %s\n",s[i].name);
            printf("Id: %d\n",s[i].id);
            printf("Grade: %f\n",s[i].grade);

        }
    }
    return 0;
}