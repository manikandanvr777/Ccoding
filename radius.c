#include<stdio.h>
int main()
{
float radius,circumference;
float area;
float pi=3.14;
printf("Enter the radius");
scanf("%f",&radius);
area=pi*radius*radius;
circumference=2*pi*radius;
printf("area=%2f\n",area);
printf("circumference=%2f\n",circumference);
return 0;
}
