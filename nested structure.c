#include <stdio.h>

struct bus{
    long int no_of_lorries;
    char name[100];
    char dob[100];
};
int main(){
    int  n;
	scanf("%d",&n);
 
    struct bus b[n];
    for (int i=0 ; i<n ;i++){
        printf("enter the no of lorry:");
        scanf("%ld",&b[i].no_of_lorries);
        printf("enter the name:");
        scanf("%s",b[i].name);
        printf("enter the dob:");
        scanf("%s",b[i].dob);
        
    }
    for(int i=0;i<n;i++){
        printf("\n%ld",b[i].no_of_lorries);
        printf("\n%s",b[i].name);
        printf("\n%s",b[i].dob);
    }
   
}