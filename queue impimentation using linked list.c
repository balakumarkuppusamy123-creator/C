#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};
struct Node * head=NULL;
struct Node * tail=NULL; 

void insertatend(int data) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = data; 
    newnode->next = NULL; 
    if (tail==NULL) {
        head=newnode;
        tail=newnode;
    }
    
    tail->next=newnode;
    tail=newnode;
    
}
void deleteatfront() {
    if (head==NULL) {
        return;
        
    }
    else
    head=head->next;
    
}
void peek (){
    printf("%d\n->",head->data );
    return;
}

int main() {
    insertatend(10);
    insertatend(20);
    peek();
    deleteatfront();
    peek();
    
    
    return 0;
}
