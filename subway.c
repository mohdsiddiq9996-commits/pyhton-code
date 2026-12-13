
#include <stdio.h>
int main()
{
    int a,b;
    printf("enter two numbers");
    scanf("%d" "%d",&a,&b);
    char op;
    printf("enter operator");
    scanf(" %c",&op);
    if(op =='+'){
        printf("sum =%d",a +b);
    } else if(op =='-'){
        printf("subraction = %d",a -b);
    } if(op == '*'){
        printf("product = %d",a*b);
    } else if(op =='/'){
        printf("diffrence = %d",a/b);
    }if(op == '^'){
        printf("power = %d",a^b);
    } else if(op =='%'){
        printf("coffecient = %d",a%b);
    } 
    return 0;

}
