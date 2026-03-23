#include<stdio.h>
int a[10],b[10];
void mergesort(int,int);
void merge(int,int,int);
int main(){
    int i;
    printf("Enter 10 value : ");
    for(i=0;i<=9;i++){
        scanf("%d",&a[i]);
    }
    mergesort(0,9);
    for(i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
void mergesort (int low,int high){
    int mid;
    if(low<high){
        mid=(low+high)/2;
        mergesort(low,mid);
        mergesort(mid+1,high);
        merge(low,mid,high);
    }
}
void merge(int low,int mid,int high){
    int i,j,k,l;
    i=low;
    j=mid+1;
    k=low;
    while((i<=mid) && (j<=high)){
        if(a[i]<a[j]){
            b[k]=a[i];
            i++;
        }
        else{
            b[k]=a[j];
            j++;
        }
        k++;
    }
    if(i>mid){
        for(l=j;l<=high;l++){
            b[k]=a[l];
            k++;
        }
    }
    else{
        for(l=i;l<=mid;l++){
            b[k]=a[l];
            k++;
        }
    }
    for(i=low;i<=high;i++){
        
        a[i]=b[i];
    }
      
}    

    