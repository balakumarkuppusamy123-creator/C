#include <stdio.h>
#include <string.h>


int main() {
   int a[]={2,5,3,7,8,4,1,11,6};
   int t=10;
   int n=0;
   for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
       if(t==a[i]){
           printf("found");
           n=1;
           return 0;
       }
   }
   if(n==0){printf("not found");};
   return 0;
}
