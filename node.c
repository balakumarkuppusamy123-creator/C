#include <stdio.h>
#include <stdlib.h>
	struct node{
		int data;
		struct node* next;};
	struct node* head;
	struct node* tail;
	insertatfront(int value){
	  struct node* newnode = malloc(sizeof(struct node*)); 
	  newnode->data = value;
	  newnode->next = NULL;
	  
	  newnode->next = head;
	  head=newnode; 
	}
	insertatend(){
	    
	}
	deleteatfront(){
	    
	}
	deleteatend(){
	    
	}
	insertatfront(){
	    
	}
	
	 

