#include <stdio.h>

int main() {
    int m,n;
    scanf("%d %d",&m,&n);
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i%2==0&&j==0){ printf("%d ",i+1);}
           else if(i%2==1&&j==1){printf("%d ",i+1);}
            else{printf("%d ",i);}
        }printf("\n");
        
    }
    return 0;
}
