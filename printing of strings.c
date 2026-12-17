#include <stdio.h>
char main() {
    
    char s[]="Hello";

    for(int i=0;i!='\0';i++){
        if(s[i]<90){
           s[i]= s[i]+32;
        }
    }return s;
    
}