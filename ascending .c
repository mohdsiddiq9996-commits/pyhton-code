#include<stdio.h>
int main(){
    int a[10],i,j,temp,n;
    printf("enter range of array");
    scanf("%d",&n);
    printf("enter elements of array");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("elements in arranging order are\n");
    for(i=0;i<n;i++){
        printf("%d\n",a[i]);
    }
}