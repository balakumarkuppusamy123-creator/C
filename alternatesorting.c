#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(i!=j&&a[i]>a[j]){
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            
        }
        
    }
    for (int k = 0; k <=n/2; k++) {
                printf("%d ",a[k] );
        printf("%d ",a[n-k-1] );

        
    }
	return 0;
}
