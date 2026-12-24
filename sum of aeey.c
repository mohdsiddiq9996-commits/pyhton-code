#include<stdio.h>
int main(){
    int a[50],i,j,n,temp;
    printf("enter array size");
    scanf("%d",&n);
    printf("enter array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        for(j=i+1;i<n;j++){
        if(a[i]>temp){
            temp=a[i];
            a[i]=a[j];
            a[j]= temp;
        }
    }
}
    printf("elements is ascending order are");
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
    return 0;
}