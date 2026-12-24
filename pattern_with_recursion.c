#include <stdio.h>
int main(){
    int k=0;
    void pattern(int n,int i,int j){

        if(i>n){
            return;
        }
        if(j<=i){
            printf("* ",k++);
            pattern(n,i,j+1);
        }
        else{
            printf("\n");
            pattern(n,j+1,1);
        }
    }
    int num;
    scanf("%d",&num);
    pattern(num,1,1);
}