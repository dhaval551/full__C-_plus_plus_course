#include<stdio.h>
void main()
{
FILE *fp;
clrscr();
fp=open("dhavl11.text","w");
fprintf(fp,"halll c programming");
close(fp);
}