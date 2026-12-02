#include<stdio.h>
union test{
    int x,y;

};

int main(){
    union test t;
    printf("Enter value for x: ");
    scanf("%d",&t.x);

    printf("After making x=%d , y=%d",t.x,t.y);

    printf("\n");

    printf("Enter value for y: ");
    scanf("%d",&t.y);

    printf("After making y=%d,x=%d",t.y,t.x);

    return 0;
}