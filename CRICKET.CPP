#include<iostream.h>
#include<conio.h>
#include<malloc.h>
class cricketer
{
   private :
	     char *name;
	     int age,total_score,total_played_match;
	     char *centuris;
	     int fiftis;
   public :

    cricketer(char *nam,int ag, int score, int match, char *cent, int fifti)
    {
      name = nam;
      age = ag;
      total_score = score;
      total_played_match = match;
       centuris = cent;
       fiftis = fifti;
   }

    void show()
    { cout<<"\n\n*************************** INFORAMTION *******************\n\n\n";
      cout<<"name is :-         \t"<<name<<"\n";
      cout<<"age is :-          \t"<<age<<"\n";
      cout<<"total score is :-  \t"<<total_score<<"\n";
      cout<<"total_played_match is :-"<< total_played_match <<"\n";
      cout<<"centuris is :-     \t"<<centuris<<"\n";
      cout<<"fiftis is :-       \t"<< fiftis <<"\n";
    }

};

void main()
{
	    char *nam = (char *) malloc (sizeof(char )*15);
	     int ag,score,match;
	     char *cent = (char *) malloc (sizeof(char )*15);
	     int fifti;
       clrscr();

	nam = "sachin_tendulkar";
	ag = 23;
	score = 3000;
	match = 150;
	cent = "india";
	fifti = 50;

       cricketer obj(nam,ag,score,match,cent,fifti);
       obj.show();
       getch();

}

