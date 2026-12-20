#include<stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a=*b;
    *b=temp;

}

void minmax(int arr[], int n, int *min,int *max){
    *max = arr[0];
    *min = arr[0];
    for(int i=0;i<n;i++){
        if(*max < arr[i]){
            *max = arr[i];
        }
         if(*min > arr[i]){
            *min = arr[i];
        }
    }
}

int main(){
    int x,y;
    printf("Enter value of x and y: ");
    scanf("%d %d",&x,&y);

    printf("Current value of x: %d and y: %d \n",x,y);

    printf("After swapping : \n");
    swap(&x,&y);

    printf("x: %d and y: %d",x,y);

    printf("\n");

    int n,min,max;
    printf("Enter size of array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter your array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    

    minmax(arr,n,&min,&max);
    printf("Maximum is : %d And Minimum is : %d",max,min);

}
