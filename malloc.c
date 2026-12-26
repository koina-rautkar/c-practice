#include<stdio.h>
#include<stdlib.h>
int binary(int *a, int n, int t){
    int low = 0 ,high =n-1;
    while(low<=high){
        int mid = low + (high - low) / 2;
        if (a[mid]==t)
        {
            return mid;
        }
        else if (a[mid]>t){
            high = mid -1;
        }
        else{
            low = mid + 1;
        }
        
    }

    return -1;
}

void insertion(int *a,int n){
    for(int i = 1; i<n;i++){
        int key = a[i];
        int j = i-1;
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j--;
           
        }
         a[j+1]= key;
    }
}

int main(void){
    int n,t;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int *arr = malloc(n* sizeof(int));
    if (arr==NULL)
    {
        printf("No memory\n");
        return 1;
    }else{
    printf("Enter your array : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    
    printf("Sorting the array : ");
    insertion(arr,n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    printf("Enter the number you want to find : ");
    scanf("%d",&t);
    int r = binary(arr,n,t);
    if(r == -1){
        printf("Number not found");
    }
    else{
        printf("Number %d found at the position %d",t,r);
    }
    }
    free(arr);
    arr= NULL;
    return 0;
}