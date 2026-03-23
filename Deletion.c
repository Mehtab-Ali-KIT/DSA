#include<stdio.h>
#include<stdlib.h>
// structure of node
struct node{
    int info; // data store in each node
    struct node *next; // store the address of next node
}; // it means this is a singly linked list
void delete_first();
void delete_last();
void delete_given();

// Global pointers
// first->list ka starting node
// last->list ka last node
// starting me dono null hai iska mtlb list empty hai
struct node *first = NULL,*last = NULL;
void delete_first(){
    struct node *p;
    p=first;
    if(p==NULL)
    return ;
    if(first==last){
        first=NULL;
        last=NULL;
    }
    else{
        first=first->next;
    }
    free(p);
}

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
    delete_first();
    delete_last();
    delete_given();
    return 0;
}