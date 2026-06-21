#include<stdio.h>

int LS(int arr[],int size,int target){
    for(int i = 0;i < size; i++){
        if(arr[i] == target){
            return i;
        }
    }

    return -1;
}

int main(){

    int A[100],n,key,pos;

    printf("How many elements: ");
    scanf("%d",&n);

    printf("\nEnter the elements: ");
    for(int i = 0;i<n;i++){
        scanf("%d",&A[i]);
    }

    printf("\nEnter the element to search: ");
    scanf("%d",&key);

    pos = LS(A,n,key);

    if(pos == -1){
        printf("\nElement not in the list !!");
    }
    else{
        printf("\nElement found at index : %d",pos);
    }


    return 0;
}