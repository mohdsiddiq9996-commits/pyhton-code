#include <stdio.h>
int main(){
    int a[100],b[100],c[100],n,i;
    printf("ente the numbers of array elsements =");
    scanf("%d",&n);

    printf("enter the elements of a array");
    for(i=0; i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the elsements of b array");
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);

    }
    printf("\nsum of a and b array\n");
    for(i=0;i<n;i++){
        c[i] = a[i] + b[i];
        printf("c[%d] = %d\n", i,c[i]);    
    }
    return 0;
}