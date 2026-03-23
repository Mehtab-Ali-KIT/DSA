#include<stdio.h>
#include<stdlib.h>
int stack[10];
int top = -1;
void push(int);
int pop();
void display();
void push(int x){
    if(top==9){
        printf("stack is full");
        return;
    }
    top++;
    stack[top]=x;
}

int pop(){
    int x;
    if(top==-1){
        printf("stack is empty");
        return -1;
    }
    x=stack[top];
    top--;
    return x;
} 

void display(){
    int i;
    if(top==-1){
        printf("stack is empty");
        return;
    }
    for(i=top;i>=0;i--){
        printf("%d ",stack[i]);
    }
    printf("\n");

}

int main(){
    int x,i;
    while(1){
        printf("Enter 1 to push,2 to pop, 3 to display, 4 to exit :");
        scanf("%d",&i);

        switch(i){
            case 1:
            printf("Enter x :");
            scanf("%d",&x);
            push(x);
            break;
            case 2:
            x=pop();
            printf("%d popped\n",x);
            break;
            case 3:
            display();
            break;
            default:
            exit(0);
        }
    }
   
}
