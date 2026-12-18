#include<stdio.h>

int main() {
    int marks[3];
    printf("marks of physic");
    scanf("%d", &marks[0]);
    printf("marks of chemistry");
    scanf("%d",&marks[1]);
    printf("marks of maths");
    scanf("%d",&marks[2]);
    printf("phy=%d, chemistry =%d, maths = %d",marks[0],marks[1],marks[2]);
    return 0;
}