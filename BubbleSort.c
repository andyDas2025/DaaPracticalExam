#include<stdio.h>

void BubbleSort(int arr[],int n){
    int temp;

    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
            
        }
    }
}

int main(){

    int A[100],n;

    printf("How many elements: ");
    scanf("%d",&n);

    printf("\nEnter the elements: ");
    for(int i = 0;i<n;i++){
        scanf("%d",&A[i]);
    }

    BubbleSort(A,n);

    //Printing the array
    printf("\nAfter sorting the elements are: \n");
    for(int i = 0;i<n;i++){
        printf("%d ",A[i]);
    }

    return 0;
}