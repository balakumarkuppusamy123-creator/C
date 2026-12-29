#include <stdio.h>
#include <stdlib.h>
	struct node{
		int data;
		struct node* next;
		};
	struct node* head;
	struct node* tail;
	void insertatfront(int value){
	  struct node* newnode = malloc(sizeof(struct node*)); 
	  newnode->data = value;
	  newnode->next = NULL;
	  
	  if (head == NULL) {
	      head=newnode;
	      tail=newnode;
	  }
	  
	  newnode->next = head;
	  head=newnode; 
	}
	void insertatend(int value){	  
	  struct node* newnode = malloc(sizeof(struct node*)); 
	  newnode->data = value;
	  newnode->next = NULL;
	  
	  if (head == NULL) {
	      head=newnode;
	      tail=newnode;
	  }
	    
	  tail->next=newnode;
	  tail=newnode;
	}
	void deleteatfront(){
	    head=head->next;
	    
	}
	void deleteatend(){
	    
	    
	}
	void print (){
	    struct node* temp = head;
	    while (temp!=NULL) {
	        printf("%d ->",temp->data );
	        temp=temp->next;
	    }
	}
	int main(){
	    insertatfront(10);
	    insertatfront(20);
	    insertatend(30);
	    insertatend(40);
	    print();
	    return 0;
	    
	}