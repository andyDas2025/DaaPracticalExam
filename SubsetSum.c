#include<stdio.h>

//Global variables
int A[100],n,target,found,subset[100];

//Making the function
void sumOfSubsets(int sum,int k,int index){
    //sum ==> current sum
    //k ==> current size of the subset array
    //index ==> the starting point in the main ARRAY,to prevent reusing the same elements

    if(sum == target){
        found = 1;
        printf("\nSubset: ");
        for(int i=0; i<k; i++){
            printf("%d ",subset[i]);
        }
        return ;
    }

    for(int i=index; i<n; i++){
        if(sum + A[i] <= target){
            subset[k] = A[i];
            sumOfSubsets(sum + A[i], k+1, i+1);
        }
    }

}


int main(){

    printf("How many elements: ");
    scanf("%d",&n);

    printf("\nEnter the elements: ");
    for(int i=0; i<n;i++){
        scanf("%d",&A[i]);
    }

    printf("\nEnter the target sum: ");
    scanf("%d",&target);

    sumOfSubsets(0,0,0);

    if(!found){
        printf("\nNo subsets found with the required sum !");
    }

    return 0;
}
