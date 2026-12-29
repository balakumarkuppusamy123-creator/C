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
	/*void deleteatfront(){
	    
	}
	void deleteatend(){
	    
	}*/
	void print (){
	    struct node* temp = head;
	    while (temp->next!=NULL) {
	        printf("%d ->",temp->data );
	        temp=temp->next;
	    }
	}
	int main(){
	    void insertatfront(10);
	    void insertatfront(20);
	    void insertatend(30);
	    void insertatend(40);
	    void print();
	    return 0;
	    
	}
	
	 

