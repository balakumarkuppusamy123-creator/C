#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};
struct Node * head=NULL;
struct Node * tail=NULL; 

void insertatend(int data) {
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->data = data; 
    newnode->next = NULL; 
    if (head=NULL) {
        head=newnode;
        tail=newnode;
    }
    
    tail->next=newnode;
    tail=newnode;
    
}
void deleteatfront() {
    if (head=null) {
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
    
    return 0;
}
