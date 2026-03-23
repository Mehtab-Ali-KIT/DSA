#include<stdio.h>
#include<stdlib.h>
int Q[10],front=-1,rear=-1;
void insert(int);
int dq();
void display();
void insert(int x){
    if(rear==9){
        printf("Q is full");
        return;
    }
    if(rear==-1){
        front++;
        rear++;
    }
    else{
        rear++;
    }
    Q[rear]=x;
}

int dq(){
    int x;
    if(front==-1){
        printf("Q is empty");
        return -1;
    }
    x=Q[front];
    if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        front++;
    }
    return x;
}

void display(){
    int i;
    if(front==-1 && rear==-1){
        printf("Q is empty");
        return;
    }
    for(i=front;i<=rear;i++){
        printf("%d ",Q[i]);
    }
    printf("\n");

}

int main(){
    int x,i;
    while(1){
        printf("Enter 1 to insert and 2 to delete,3 to display,4 to exit :");
        scanf("%d",&i);
        switch(i){
            case 1:
            printf("Enter x:");
            scanf("%d",&x);
            insert(x);
            break;
            case 2:
            dq();
            break;
            case 3:
            display();
            break;
            default:
            exit(0);
        }
    }
}
