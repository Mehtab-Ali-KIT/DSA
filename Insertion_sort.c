#include<stdio.h>
int main(){
    int n,i,j;

    printf("Enter size of array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter elements: ");
    for(i=0;i<n;i++){ 
          scanf("%d",&arr[i]);
    }

    // Insertion sort
    for(i=1;i<n;i++){
        j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }

    printf("\nSorted Array: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}