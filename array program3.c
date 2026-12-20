#include<stdio.h>

int main() {
    int num;
    int no;
    printf("enter a number");
    scanf("%d",&num);
    printf("enter  second number");
    scanf("%d",&no);

    int *ptr = &num;
    int *ptr2 = &no;

    printf("diffrence = %d\n",*ptr - *ptr2);
    printf("comparision = %d\n",*ptr == *ptr2);
    return 0;

}