#include<iostream.h>
#include<conio.h>
#include<string.h>
class add
{
	private:
	char array[30];
	public:
	add(){}
	add(char a[])
	{
	strcpy(array,a);
	}
	void show()
	{
	cout<<" the array is :-"<<array;
	}
	add operator+(add&a2)
	{
		add temp;
		strcpy(temp.array,array);
		strcat(temp.array,a2.array);
		return temp;
	}


   int operator !=(add &a2)
   {
    return !(array==a2.array);

   }
};

     void main()
     {
	clrscr();
	add a("hello"),a2("wello.."),a3;
	a3=a+a2;
	a3.show();

	if(a != a2)
	{
	  cout<<"\n\nstring is	  not euqal ....";
	}
	else
	{
		  cout<<"\n\nstring is  euqal ....";

	}
	getch();

     }



