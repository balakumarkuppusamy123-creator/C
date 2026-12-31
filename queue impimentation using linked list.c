#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
} Node

void insertatend(int data) {
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->data = data; 
    newnode->next = NULL; 
    
}

int main() {
    
    return 0;
}
