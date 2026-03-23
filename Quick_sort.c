#include<stdio.h>
#include<limits.h>
int a[11];
void Quicksort(int,int);
int partition(int,int);
int main(){
    // system("cls");
    int i;
    a[10]=INT_MAX;
    printf("Enter 10 value :");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    Quicksort(0,9);
    for(int i=0;i<10;i++){
        printf("%d",a[i]);
    }
    return 0;
}
void Quicksort(int low,int high){
    int j;
    if(low<high){
        j=partition(low,high+1);
        Quicksort(low,j-1);
        Quicksort(j+1,high);
    }
}

int partition(int low,int high){
    int i,j,v,t;
    i=low;
    j=high;
    v=a[i];
    while(i<j){
        do{
            i++;
        }while(a[i]<v);
        do{
            j--;
        }while(a[j]>v);
        if(i<j){
            t=a[i];
            a[i]=a[j];
            a[j]=t;
        }
    }
    a[low]=a[j];
    a[j]=v;
    return j;
}