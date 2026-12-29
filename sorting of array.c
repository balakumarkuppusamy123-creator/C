#include <stdio.h>
#include <string.h>


int main() {
   int a[]={2,5,3,7,8,4,1,11,6};
   int t=10;
   int n=0,j1;
   int l=sizeof(a)/sizeof(a[0]);
   for(int i=0;i<l;i++){
       int  min=i;
       for (int j=i+1;j<l;j++){
           if(a[min]>a[j]){ 
           min=j;
           }}
        int temp=a[i];
         a[i]=a[min];
         a[min]=temp;}
         
         for (int i=0;i<l;i++){
            printf("%d  ",a[i]);}
            return 0;
}
