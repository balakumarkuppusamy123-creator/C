#include <stdio.h>
int main(){
    void pattern(int n,int i,int j){
        int k=0;
        if(i>n){
            return;
        }
        if(j<=i){
            printf("%d",k++);
            pattern(n,i,j+1);
        }
        else{
            printf("\n");
            pattern(n,i+1,1);
        }
    }
    int num;
    scanf("%d",&num);
    pattern(num,1,1);
}