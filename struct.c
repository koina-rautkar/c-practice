#include<stdio.h>
struct distance
{
    float inches;
    float feet;
};

int main(){
    struct distance d1,d2,r;

    printf("Enter first distance:\n");
    printf("feet: ");
    scanf("%f",&d1.feet);
    printf("inches: ");
    scanf("%f",&d1.inches);

    printf("Enter second distance:\n");
    printf("feet: ");
    scanf("%f",&d2.feet);
    printf("inches: ");
    scanf("%f",&d2.inches);    

    r.feet= d1.feet+d2.feet;
    r.inches= d1.inches+d2.inches;

    if(r.inches >=12){
        r.inches =r.inches -12.0;
        ++r.feet;
    }
    printf("Sum of distances = %f'-%.1f\"", r.feet, r.inches);
    return 0;
}