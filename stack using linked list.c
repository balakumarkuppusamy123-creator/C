#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
struct node *tail = NULL;

void insertatfront(int value) {
    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
    } else {
        newnode->next = head;
        head = newnode;
    }
}
void deleteatend() {
    if (head == NULL) {
        return;
    }

    if (head == tail) {
        free(head);
        head = NULL;
        tail = NULL;
        return;
    }

    struct node *temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }

    free(tail);
    tail = temp;
    tail->next = NULL;
}
void peek(){
    printf("top element : %d\n",tail->data );
}
int main() {
    insertatend(30);
    peek();
    insertatend(40);
    peek();
    deleteatend();
    peek();
    deleteatend();
    peek();
    return 0;
    }



