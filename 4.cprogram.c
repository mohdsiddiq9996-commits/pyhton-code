#include<stdio.h>

int main()
{
    char ch;
    printf("enter a alphabet:");
    scanf("%c",&ch);
    if(ch >= 'A' && ch <='Z'){
        printf("upper case\n");
    } 
    else if(ch >='a' && ch <='z'){
        printf("lower case alphabet\n");
    }
    else {
        printf("not a alphabet\n");
    }


    return 0;
}