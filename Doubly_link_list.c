#include<stdio.h>
#include<stdlib.h>
struct dlist{
    int info;
    struct dlist *pre,*next;
};
void create();
void traverse_backward();
void traverse_farward();
void insert_first();
void insert_last();
void insert_after();
void delete_first();
void delete_last();
void delete_given();


struct dlist *first=NULL,*last=NULL;
void create(){
    struct dlist *p;
    int x;
    while(1){
        p=(struct dlist*)malloc(sizeof(struct dlist));
        printf("Enter info : ");
        scanf("%d",&p->info);
        if(first==NULL){
            first=p;
            last=p;
            p->pre=NULL;
        }
        else{
            last->next=p;
            p->pre=last;
            last=p;
        }
        printf("Enter 1 for new node : ");
        scanf("%d",&x);
        if(x!=1){
            break;
        }
        
    }
    last->next=NULL;
}

void traverse_farward(){
    struct dlist *p;
    p=first;
    while(p!=NULL){
        printf("%d->",p->info);
        p=p->next;
    }
    printf("NULL");
}

void traverse_backward(){
    struct dlist *p;
    p=last;
    while(p!=NULL){
        printf("%d->",p->info);
        p=p->pre;
    }
    printf("NULL");
}

void insert_first(){
    struct dlist *p;
    p = (struct dlist*)malloc(sizeof(struct dlist));
    printf("Enter info : ");
    scanf("%d",&p->info);
    if(first==NULL){
        first=p;
        last=p;
        p->next=NULL;
    }
    else{
        first->pre=p;
        p->next=first;
        first=p;
    }
    p->pre=NULL;
    printf("%d is added in the first position",p->info);
}

void insert_last(){
    struct dlist *p;
    p = (struct dlist*)malloc(sizeof(struct dlist));
    printf("Enter info : ");
    scanf("%d",&p->info);
    if(first==NULL){
        first=p;
        last=p;
        p->pre=NULL;
    }
    else{
        last->next=p;
        p->pre=last;
        last=p;
    }
    p->next=NULL;
    printf("%d is added in the last position:\n",p->info);
}

void insert_after(){
    struct dlist *p,*q;
    int x;
    printf("Enter info for existing node : ");
    scanf("%d",&x);

    if(first==NULL){
        printf("List not exist");
        return;
    }
    p=first;
    while(p!=NULL){
        if(p->info==x){
        break;
        }
        p=p->next;
    }
    if(p==NULL){
        printf("Node not exist");
        return;
    }
    q=(struct dlist*)malloc(sizeof(struct dlist));

    printf("Enter info for new node :");
    scanf("%d",&q->info);

    q->next=p->next;
    q->pre=p;

    if(p->next!=NULL){
        p->next->pre=q;
    }
    p->next=q;
    if(q->next==NULL){
        last=q;
    }
    printf("%d is added after %d",x,q->info);
}

void delete_first(){
    struct dlist *p;
    p=first;
    if(p==NULL){
        return;
    }
    if(first==last){
        first=NULL;
        last=NULL;
    }
    else{
        first=first->next;
        first->pre=NULL;
    }
    free(p);
    printf("first node deleted");
}

void delete_last(){
    struct dlist *p;
    p=last;
    if(p==NULL){
        return;
    }
    if(first==last){
        first=NULL;
        last=NULL;
    }
    else{
        last=last->pre;
        last->next=NULL;
    }
    free(p);
    printf("last node deleted");
}

void delete_given(){
    struct dlist *p;
    int x;
    if(first==NULL){
        printf("List does not exist");
        return;
    }
    printf("Enter value to delete : ");
    scanf("%d",&x);

    p=first;
    while(p!=NULL){
        if(p->info==x){
            break;
        }
        p=p->next;
    }
    if(p==NULL){
        printf("value not found");
        return;
    }
    if(p==first && p==last){
        first=NULL;
        last=NULL;
    }
    else if(p==first){
        first=p->next;
        first->pre=NULL;
    }
    else if(p==last){
        last=p->pre;
        last->next=NULL;
    }
    else{
        p->pre->next=p->next;
        p->next->pre=p->pre;
    }
    free(p);
    printf("node deleted\n");
}


int main(){
    create();
    traverse_farward();
    printf("\n");
    traverse_backward();

    int choice;
    printf("\nEnter choice :");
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
    
    }
    traverse_farward();
    printf("\n");
    traverse_backward();
    return 0;  
}

