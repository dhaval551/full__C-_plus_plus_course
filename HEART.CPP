#include<stdio.h>
#include<conio.h>
#include<dos.h>
void main()
{
int i,j,k,n;
clrscr();
textcolor(RED);
printf("how much do you love=");
scanf("%d",&n);
for
(i=0;i<=n;i++)
{
for
(j=i;j<n;j++)
{
printf(" ");
}
for
(k=1;k<=i;k++)
{
cprintf("\3 ");
delay(40);
}
printf("\n");
}
getch();
}