#include<stdio.h>

//Global Variables
int min,max;


void find_min_max(int arr[],int size){
    min = arr[0];
    max = arr[0];

    for(int i = 0;i<size;i++){
        if(arr[i] < min){
            min = arr[i];
        }

        else if(arr[i] > max){
            max = arr[i];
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

    find_min_max(A,n);

    printf("\nThe maximum element is: %d",max);
    printf("\nThe minimum element is: %d",min);



    return 0;
}
