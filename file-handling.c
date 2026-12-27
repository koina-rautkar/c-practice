#include<stdio.h>
int main(){
FILE *f= fopen("nums.txt","w") ;
if (f== NULL)
{
    printf("Cannot open file \n");
    return 1;
}
printf("enter five numbers : ");
int x;
for (int i = 0; i < 5; i++)
{
    scanf("%d",&x);
    fprintf(f,"%d\n",x);
}
fclose(f);

//READING nums.txt

printf("Reading the file: \n");
f=fopen("nums.txt","r");
if (f== NULL)
{
    printf("Cannot open file \n");
    return 1;
}
int total =0;
while (fscanf(f,"%d",&x)==1)
{
    printf("%d\n",x);
    total += x;
}
printf("Total is: %d\n",total);
fclose(f);

return 0;
}   