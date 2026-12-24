#include <stdio.h>
int main(){
    int k=0;
    void pattern(int n,int i,int j){

        if(j>n){
            return;
        }
        if(i<=j){
            printf("%d ",k++);
            pattern(n,j,i+1);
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