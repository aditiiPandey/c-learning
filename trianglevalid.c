#include <stdio.h>
int main() 
{
int a,b,c;
int equal=0;
printf("enter three sides of a triangle");
scanf("%d %d %d", &a,&b,&c);
equal=(a==b)+(b==c)+(c==a);
switch(equal)
{
    case 1: printf("Isosceles Triangle");
             break;
    case 0: printf("Scalene Triangle");
            break;
    case 2: printf("Invalid Triangle");
            break;
    case 3: printf("Equilateral Triangle");
            break;
}
return 0;
}