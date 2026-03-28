#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i,j,A[100],B[100];
    printf("Enter size of array:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    int k;
    printf("Enter a new array size:");
    scanf("%d",&k);
    int c[k];
    for(i=0;i<k;i++){
        c[i]=0;
    }
    for(j=1;j<=n;j++){
        c[A[j]]=c[A[j]]+1;
    }
    for(i=1;i<=k;i++){
        c[i]=c[i]+c[i-1];
    }
    for(j=n;j>=1;j++){
        B[c[A[j]]]=A[j];
        c[A[j]]=c[A[j]]-1;
    }
    printf("Sorted array:");
    for(i=1;i<=n;i++){
        printf("%d ",B[i]);
    }
    return 0;
}