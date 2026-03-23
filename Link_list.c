#include<stdio.h>
#include<stdlib.h>
// structure of node
struct node{
    int info; // data store in each node
    struct node *next; // store the address of next node
}; // it means this is a singly linked list
void create();
void traverse();
// Global pointers
// first->list ka starting node
// last->list ka last node
// starting me dono null hai iska mtlb list empty hai
struct node *first = NULL,*last = NULL;

void create(){ // Heart of the program
    struct node *p,*q;
    int x;
    while(1){  // infinite loop hai jab tak user exit nahi karta
        p = (struct node*)malloc(sizeof(struct node)); //yha nya node bn rha hai memory me
        // Address: 1000
        // info: ?
        // next: ? memory me node bn gya hai but usme data store nahi hua hai
        printf("Enter info:");
        scanf("%d",&p->info); // ab info me data store ho gya hai
        // p->next=NULL; // automatically last node ka next null ho jayega taki list ka end pata chale  
        if(first==NULL){ // agar list empty hai yani keval ek node hai
            first=p; // first = 1000
            last=p; // last = 1000
        }
        else{ // agar list empty nahi hai yani keval ek se jyada node hai
            last->next=p; // 1000->next = 2000
            last=p; // last = 2000
        } //
        printf("Press 1 for new code and press any number except 1 for exit code :");
        scanf("%d",&x);
        if(x!=1){// agar user 1 ke alawa koi bhi number enter karta hai to loop se bahar nikal jayega
            last->next=NULL; // automatically last node ka next null ho jayega taki list ka end pata chale  
            break;
        }
        
    }
}


void traverse(){ // ye keval pointer ko aage badhata hai aur data print karta hai
    struct node *p;
    p=first;
    while(p!=NULL){
        printf("%d->",p->info);
        p=p->next;
    }
    printf("NULL");
}
int main(){
    create();
    traverse();
    return 0;
}