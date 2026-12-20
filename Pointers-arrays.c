#include<stdio.h>

int sum(int *p,int n){
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum= sum + *(p+i);
    }
    
    return sum;
}

void reverse(int *start, int *end,int n){
    

        while (start < end)
        {
            int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end --;
        }
        
    
    
}

int main(){
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter your array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Sum of array is : %d\n",sum(arr,n));
    reverse(&arr[0],&arr[n-1],n);
    printf("Reverse of array is :");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    
}