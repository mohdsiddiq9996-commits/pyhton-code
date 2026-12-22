#include <stdio.h>
void main(){
    int a[100],i,n,small,max;
    printf("enter array size");
    scanf("%d",&n);
    printf("enter array elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max =a[0];
    small=a[0];
    for(i=1;i<n;i++){
        if(a[i]>max){
            max = a[i];
        }
    }
    for(i=1;i<n;i++){
        if(a[i]<small){
            small = a[i];
        }
    }
    printf("largest element is  %d\n",max);
    printf("smallest is %d",small);
}
