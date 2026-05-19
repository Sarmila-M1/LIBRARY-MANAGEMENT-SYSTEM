#include <unistd.h>
#include "LIB_H.h"
struct book b[MAX];
struct studentdetail s[MAX];
int bookcount;
int studentcount;
void main()
{
        int num;
       while(1)
       {
        printf("Press 1: Display book detail\nPress 2: Add book detail\nPress 3: Borrow book\nPress 4: Return book\nPress 5: Particular student detail related to books\nPress 6: Diplay student fine amount\nPress 7: Pay the fine amount\nPress 8: exit\n");
        scanf("%d",&num);
        if(num==1)
        {printf("Press 1: Display all book detail\nPress 2: Display particular book detail\nPress 3: display book detail bought from that particlular day\nPress 4: Display book bought till that date\nPress 5: Display book bought between two particular day\nPress 6: Display book bought on that particular day\nPress 7: Display book detail return from that particlular day\nPress 8: display book return till that date\nPress 9: Display book return between two particular day\nPress 10: display book return on that particular day\nPress 11: exit\n");
         scanf("%d",&num);
         if(num==1)
                 display_book();
         else if(num==2)
                 get_particularbookdetails();
         else if(num==3)
                 book_bought_after_mention_date();
	 else if(num==4)
		 book_bought_before_mention_date();
	 else if(num==5)
		 book_bought_between_mention_date();
	 else if(num==6)
		 book_bought_mention_date();
	 else if(num==7)
                 book_return_after_mention_date();
	 else if(num==8)
		 book_return_before_mention_date();
	 else if(num==9)
		 book_return_between_mention_date();
	 else if (num==10)
		 book_return_on_mention_date();
	 else if(num==11)
		 return;
         else
                 printf("You have enter in valid choise\n");
        }
        else if(num==2)
        {add_book();}
        else if(num==3)
        {borrow_book();}
        else if(num==4)
        {return_book();}
        else if(num==5)
        {student_bought_book();}
        else if(num==6)
	{studentfinecalculation();}
	else if(num==7)
	{pay_fine();}
	else if(num==8)
        {break;}
        else
        {printf("Enter the wrong option\n");}
	sleep(1);
       }
       

}

                        
