#include<stdio.h>
#include<malloc.h>

struct node {
	      int data;
	      struct node *next;

	      }*head;

   void insert()
   {}



   void lastinsert()
   {}


   void randominsert()
   {}

   void fdelete()
   {}

   void lastdelete()
   {}

   void randomdelete()
   {}

   void search()
   {}


   void display()
   {}



   void main()
   {
   int ch=0;
   clrscr();
   printf("\n-------------------------------------------------------------------");
   printf("\n\t\t\t\t\tMANU BAR");
   printf("\n-------------------------------------------------------------------");

   printf("\n1.insert");
   printf("\n2.lastinsert");
   printf("\n3.randominsert");
   printf("\n4.delete");
   printf("\n5.lastdelete");
   printf("\n6.random delete");
   printf("\n7.search");
   printf("\n8.display");
   printf("\n9.exit");

   while(ch !=9)
   {
     printf("\n\nenter your choise :-  ");        scanf("%d",&ch);

     switch(ch)
     {
	case 1:       insert();                        break;
	case 2:       lastinsert();                    break;
	case 3:       randominsert();                  break;
	case 4:       fdelete();                       break;
	case 5:       lastdelete();                    break;
	case 6:       randomdelete();                  break;
	case 7:       search();                        break;
	case 8;        display();                      break;
	case 9:        exit(0);                        break;
	default:     printf("enter valid choise....");
     }

   }
   getch();
   }


