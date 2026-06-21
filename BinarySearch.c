#include<stdio.h>

int BS(int arr[],int size,int target){
    int left,right,mid;

    left = 0;
    right = size-1;

    while(left <= right){
        mid = (left + right)/2;

        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] > target){
            right = mid - 1;
        }
        else{
            left = mid + 1;
        }
    }
    return -1;
}



int main(){

    int A[100],n,key,pos;

    printf("How many elements: ");
    scanf("%d",&n);

    printf("\nEnter the sorted elements: ");
    for(int i = 0;i<n;i++){
        scanf("%d",&A[i]);
    }

    printf("\nEnter the element to search: ");
    scanf("%d",&key);

    pos = BS(A,n,key);

    if(pos == -1){
        printf("\nElement not in the list !!");
    }
    else{
        printf("\nElement found at index : %d",pos);
    }


    return 0;
}


