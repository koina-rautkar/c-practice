#include<stdio.h>
#include<stdlib.h>

int *makeArray(int n){
    int *a = malloc(n * sizeof(int));
    if(a==NULL){
        return NULL;
    }
    for(int i = 1;i<=n;i++){
        a[i-1]=i;
    }

    return a;
}

int main(void){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    printf("The array created is: \n");
    int *p = makeArray(n);
    if (p==NULL)
    {
        printf("No memory allocated\n");
        return 1;
    }
    
    for(int i=0;i<n;i++){
        printf("%d ",p[i]);
    }

    free(p);
    p = NULL;

    return 0;
}
