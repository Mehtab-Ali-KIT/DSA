#include<stdio.h>
#include<stdlib.h>
struct node{
    int info; // data store in each node
    struct node *next; // store the address of next node
}; // it means this is a singly linked list
void insert_first();
void insert_last();
void insert_after();
void delete_first();
void delete_last(); 
void delete_given();    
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

void insert_first(){
    struct node *p;
    p=(struct node*)malloc(sizeof(struct node));
    printf("Enter info:");
    scanf("%d",&p->info);
    if(first==NULL){
        first=p;
        last=p;
        p->next=NULL;
    }
    else{
        p->next=first;
        first=p;
    }
}

void insert_last(){
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    printf("Enter info:");
    scanf("%d",&p->info);
    if(first==NULL){
        first=p;
        last=p;
    }
    else{
        last->next=p;
        last=p;
    }
    p->next=NULL;
}

void insert_after(){
    struct node *p,*q;
    int x;
    printf("Enter info for existing node:");
    scanf("%d",&x);
    if(first==NULL){
        printf("list not exist");
        return;
    }
    p=first;
    while(p!=NULL){
        if(p->info==x)
         break;
         p=p->next;
    }
    if(p==NULL){
        printf("Node not exist");
        return;
    }
    q=(struct node *)malloc(sizeof(struct node));
    printf("Enter info for new node :");
    scanf("%d",&q->info);
    q->next=p->next;
    p->next=q;
    if(q->next==NULL)
    last=q;
}

void delete_first(){
    struct node *p;
    
}

// void delete_first(){
//     struct node *p;
//     p=first;
//     if(p==NULL)
//     return ;
//     if(first==last){
//         first=NULL;
//         last=NULL;
//     }
//     else{
//         first=first->next;
//     }
//     free(p);
// }

void delete_last(){
    struct node *p,*q;
    p=last;
    if(p==NULL)
    return;
    if(first==NULL){
        first=NULL;
        last=NULL;
        free(p);
        return;
    }
    q=first;
    while(q->next!=p){
        q=q->next;
    }
    q->next=NULL;
    last=q;
    free(p);
}

void delete_given(){
    int x;
    struct node *p,*q;
    printf("Enter info to delete:");
    scanf("%d",&x);
    p=first;
    q=last;
    while((p!=NULL)&&(p->info!=x)){
        q=p;
        p=p->next;
    }
    if(q==NULL){
        printf("list not exist");
        return;
    }
    if(p==NULL){
        printf("node not exist");
        return;
    }
    if(first==last){
        first=NULL;
        last=NULL;
        free(p);
        return;
    }
    if(p==first){
        delete_first();
        return;
    }
    if(p==last){
        delete_last();
        return;
    }
    q->next=p->next;
    free(p);
}


int main(){
    create();
    traverse();

    int choice;
    printf("Enter choice :");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        insert_first();
        break;
        case 2:
        insert_last();
        break;
        case 3:
        insert_after();
        break;
        case 4:
        delete_first();
        break;
        case 5: 
        delete_last();
        break;
        case 6:
        delete_given();
        break;
        default:
        printf("Invalid choice");

    }
    traverse();
}