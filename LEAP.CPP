#include<stdio.h>
#include<conio.h>
void main()
{
int a,b;
clrscr();
printf("Enter the year:");
scanf("%d",&a);
if(a %4==0)
{
printf("leap");
}
else
{
printf("normal");
}
getch();
}