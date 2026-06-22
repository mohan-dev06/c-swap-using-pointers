#include<stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x=32; 
    int y=70;    
    printf("Before Swaping:%d %d", x,y);
    scanf(&x, &y);
    printf("After awaying: %d %d\n", x, y);
    return 0;
}    