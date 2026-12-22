#include<stdio.h>
void selection(int *a, int n){
    
    for (int i = 0; i < n-1; i++)
    {
        int index = i;

        for (int j = i+1; j < n; j++){
            if(a[index]>a[j]){
                index = j;
            }

        }
        
        //swaping 
        int temp = a[i];
        a[i]=a[index];
        a[index]=temp;
        
    }
    
}

int main(void){
    int n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter your array : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    printf("Sorted array is : ");
    selection(arr,n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    
    
}