#include <stdio.h>
#include <stdlib.h>

struct typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *create_node(int data) {
    Node *n = (Node *)malloc(sizeof(Node));
    if (n) { n->data = data; n->next = NULL; }
    return n;
}

int main() {
    
    return 0;
}
