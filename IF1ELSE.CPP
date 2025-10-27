#include<stdio.h>
void main()
{
int age;
clrscr();
printf("enter the age");
scanf("\n%d",&age);
if
(age>=18)
{
 printf("\nage is adult");
}
else if
(age>13 && age<18)
{
printf("\nteenager boy");
}
else
{
  printf("this is child");
}
getch();
}
