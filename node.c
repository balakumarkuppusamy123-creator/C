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

void insertatend(int value) {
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
        tail->next = newnode;
        tail = newnode;
    }
}

void insertatposition(int value, int pos) {
    if (pos < 0) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 0) {
        insertatfront(value);
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newnode->data = value;

    struct node *temp = head;
    for (int i = 0; i < pos - 1; i++) {
        if (temp == NULL) {
            printf("Position out of bounds\n");
            free(newnode);
            return;
        }
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds\n");
        free(newnode);
        return;
    }

    if (temp == tail) {
        tail->next = newnode;
        tail = newnode;
        newnode->next = NULL;
    } else {
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void deleteatfront() {
    if (head == NULL) {
        return;
    }
    struct node *temp = head;
    head = head->next;
    free(temp);

    if (head == NULL) {
        tail = NULL;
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

void deleteatvalue(int value) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (head->data == value) {
        deleteatfront();
        return;
    }

    struct node *temp = head;
    while (temp->next != NULL && temp->next->data != value) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        printf("Value %d not found in the list\n", value);
        return;
    }

    struct node *delnode = temp->next;
    if (delnode == tail) {
        tail = temp;
        tail->next = NULL;
    } else {
        temp->next = delnode->next;
    }
    free(delnode);
}

void deleteatposition(int pos) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (pos < 0) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 0) {
        deleteatfront();
        return;
    }

    struct node *temp = head;
    for (int i = 0; i < pos - 1; i++) {
        if (temp == NULL || temp->next == NULL) {
            printf("Position out of bounds\n");
            return;
        }
        temp = temp->next;
    }

    if (temp->next == NULL) {
        printf("Position out of bounds\n");
        return;
    }

    struct node *delnode = temp->next;
    if (delnode == tail) {
        tail = temp;
        tail->next = NULL;
    } else {
        temp->next = delnode->next;
    }
    free(delnode);
}

void print() {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertatfront(10);
    insertatfront(20);
    insertatend(30);
    insertatend(40);

    printf("List after basic insertions:\n");
    print();

    insertatposition(25, 2);
    printf("List after inserting 25 at position 2:\n");
    print();

    deleteatposition(2);
    printf("List after deleting node at position 2:\n");
    print();

    deleteatvalue(30);
    printf("List after deleting value 30:\n");
    print();

    deleteatfront();
    printf("List after deleteatfront:\n");
    print();

    deleteatend();
    printf("List after deleteatend:\n");
    print();

    // Free remaining nodes
    while (head != NULL) {
        deleteatfront();
    }

    return 0;
}