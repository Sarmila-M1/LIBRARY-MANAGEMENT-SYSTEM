#include<stdio.h>
#include<string.h>
#include "LIB_H.h"
#include "LIBS_H.h"


void add_book()
{ if(bookcount>MAX)
        {printf("ALREADY BOOK COUNT REACHED MAXIMUM(%d) SO BOOK CANNOT BE ADDED",MAX);
                return;}
  printf("Enter book name : ");
  scanf(" %[^\n]",b[bookcount].name);
  printf("\nEnter book Id : ");
  scanf("%s",b[bookcount].bookid);
  printf("\nEnter book Issued date(dd/mm/yyyy) : ");
  scanf("%s",b[bookcount].issue_date);
  printf("\nEnter authour name : ");
  scanf(" %[^\n]",b[bookcount].authourname);
  printf("\n");
  b[bookcount].borrowbook=0;
  b[bookcount].returnbook=0;
  bookcount++;
}

void display_book()
{for(int i=0;i<bookcount;i++)
        {printf("Book name : %-20s ",b[i].name);
        printf("Book Id : %-10s ",b[i].bookid);
        printf("Book issued date : %-10s ",b[i].issue_date);
	printf("Book authour name : %-20s\n",b[i].authourname);
        }
}

void borrow_book()
{char bname[N],bid[ID];
 int choice=0;
 printf("Press 1: Borrow book using book name\nPress 2: Borrow book using bookid\n");
 scanf("%d",&choice);
 if(choice==1)
    {printf("Enter the book name : ");
     scanf(" %[^\n]",bname);
     printf("\n");
     for(int i=0;i<bookcount;i++)
       {if(!(strcmp(b[i].name,bname)))
          {if(b[i].borrowbook!=b[i].returnbook)
              {printf("This book is not available taken by %s on the date of %s\n",b[i].studentid[(b[i].borrowbook-1)],b[i].borrow_date[(b[i].borrowbook-1)]);
            return;}
           else
              {
              printf("Enter the student Id number : ");
               scanf("%s",b[i].studentid[(b[i].borrowbook)]);
	       int sc=0;
	       int k;
	       for(k=0;k<studentcount;k++)
	       {if(!(strcmp((b[i].studentid[(b[i].borrowbook)]),s[k].studentid)))
		       {sc=1;
		       break;}}
	       if(sc==0)
		    {strcpy(s[studentcount].studentid,(b[i].studentid[(b[i].borrowbook)]));
		     printf("Enter the student Name : ");
		     scanf(" %[^\n]",s[studentcount].studentname);
		     printf("Enter the department (ECE,EEE,MECH,CIVL,CSE,IT) : ");
		     scanf("%s",s[studentcount].studentdepartment);
		     k=studentcount;
		     s[studentcount].borrowbook=0;
		     s[studentcount].returnbook=0;
		     studentcount++;
		    }
               printf("Enter the date of borrowing : ");
               scanf("%s",b[i].borrow_date[(b[i].borrowbook)]);
	       strcpy(s[k].borrow_date[(s[k].borrowbook)],b[i].borrow_date[(b[i].borrowbook)]);
               s[k].borrowbook++;
               b[i].borrowbook++;
               return;
               }
            }
            }
            printf("The book you have entered is not found\n");
            return;
           } 
 else if(choice==2)
    {printf("Enter the book Id : ");
     scanf("%s",bid);
     printf("\n");
     for(int i=0;i<bookcount;i++)
       {if(!(strcmp(b[i].bookid,bid)))
          {if(b[i].borrowbook!=b[i].returnbook)
              {printf("This book is not available taken by %s on the date of %s\n",b[i].studentid[(b[i].borrowbook-1)],b[i].borrow_date[(b[i].borrowbook-1)]);
            return;}
          else
              {
              printf("Enter the student Id number : ");
               scanf("%s",b[i].studentid[(b[i].borrowbook)]);
               printf("Enter the date of borrowing : ");
               scanf("%s",b[i].borrow_date[(b[i].borrowbook)]);
	        int sc=0;
                int k;
               for(k=0;k<studentcount;k++)
               {if(!(strcmp((b[i].studentid[(b[i].borrowbook)]),s[k].studentid)))
                       {sc=1;
                       break;}}
               if(sc==0)
                    {strcpy(s[studentcount].studentid,(b[i].studentid[(b[i].borrowbook)]));
                     printf("Enter the student Name : ");
                     scanf(" %[^\n]",s[studentcount].studentname);
                     printf("Enter the department (ECE,EEE,MECH,CIVL,CSC,IT) : ");
                     scanf("%s",s[studentcount].studentdepartment);
                     k=studentcount;
                     s[studentcount].borrowbook=0;
                     s[studentcount].returnbook=0;
		     s[studentcount].fine=0;
		     studentcount++;
                    }
	       strcpy(s[k].book[(s[k].borrowbook)],b[i].name);
               strcpy(s[k].borrow_date[(s[k].borrowbook)],b[i].borrow_date[(b[i].borrowbook)]);
               s[k].borrowbook++;
               b[i].borrowbook++;
               return;
               }}}
       printf("The book Id you have entered is not found\n");
       return;
    }
 else
    {printf("Invalid choice\n");
            return;}
}

void return_book()
{char bid[ID];
 printf("Enter the book Id : ");
 scanf("%s",bid);
 for(int i=0;i<bookcount;i++)
        {
	       if(!(strcmp(b[i].bookid,bid)))
          {if(b[i].borrowbook==b[i].returnbook)
              {printf("This book is already return\n");
               return;}
          else
              {printf("Enter the date of return : ");
               scanf("%s",b[i].return_date[(b[i].returnbook)]);
	       int k;
	       for(k=0;k<studentcount;k++)
	       {if(!(strcmp(s[k].studentid,b[i].studentid[(b[i].returnbook)])))
		       {strcpy((s[k].return_date[(s[k].returnbook)]),b[i].return_date[(b[i].returnbook)]);
		       break;}}
	       int y1=((b[i].borrow_date[(b[i].returnbook)][9]-48)+(b[i].borrow_date[(b[i].returnbook)][8]-48)*10+(b[i].borrow_date[(b[i].returnbook)][7]-48)*100+(b[i].borrow_date[(b[i].returnbook)][6]-48)*1000);
               int m1=(b[i].borrow_date[(b[i].returnbook)][4]-48)+(b[i].borrow_date[(b[i].returnbook)][3]-48)*10;
               int d1=(b[i].borrow_date[(b[i].returnbook)][1]-48)+(b[i].borrow_date[(b[i].returnbook)][0]-48)*10;
	       int y2=((b[i].return_date[(b[i].returnbook)][9]-48)+(b[i].return_date[(b[i].returnbook)][8]-48)*10+(b[i].return_date[(b[i].returnbook)][7]-48)*100+(b[i].return_date[(b[i].returnbook)][6]-48)*1000);
               int m2=(b[i].return_date[(b[i].returnbook)][4]-48)+(b[i].return_date[(b[i].returnbook)][3]-48)*10;
               int d2=(b[i].return_date[(b[i].returnbook)][1]-48)+(b[i].return_date[(b[i].returnbook)][0]-48)*10;
	       s[i].fineamount[(s[i].returnbook)]=finecalculation(d1,m1,y1,d2,m2,y2);
	       printf("Fine amount for this  book return = %d\n",finecalculation(d1,m1,y1,d2,m2,y2));
	       s[i].fine+=s[i].fineamount[(s[i].returnbook)];
	       s[i].returnbook++;
               b[i].returnbook++;
               return;
               }}}
 printf("The book Id you have entered is not found\n");
 return;
}

void get_particularbookdetails()
 {char bid[ID];int c=0;
  printf("Enter book Id : ");
  scanf("%s",bid);
  for(int i=0;i<bookcount;i++)
  {if(!(strcmp(b[i].bookid,bid)))
          {c=1;int j;
           printf("Book name         : %s \nBook Id           : %s \nBook issued date  : %s\nBook authour name : %s\n",b[i].name,b[i].bookid,b[i].issue_date,b[i].authourname);
           if(b[i].borrowbook)
           {for(j=0;j<b[i].returnbook;j++)
                  {printf("Borrowed student Id : %-10s Borrowed date : %-10s Return date : %s\n",b[i].studentid[j],b[i].borrow_date[j],b[i].return_date[j]);c=1;}
           if(b[i].borrowbook !=b[i].returnbook)
                  {printf("Borrowed student Id : %-10s Borrowed date : %-10s Return date : Not returned\n",b[i].studentid[j],b[i].borrow_date[j]);c=1;}
           }
          }
  }
  if(c==0)
	  printf("No such book Id found\n");
 }
void student_bought_book()
{char sid[ID];int c=0;
 printf("Enter student Id : ");
 scanf("%s",sid);
 for(int i=0;i<studentcount;i++)
 {if((!(strcmp(s[i].studentid,sid))))
  {printf("Student name      : %s\nStudent Id        : %s\nDepartment        : %s\nTotal fine amount : %d\n",s[i].studentname,s[i].studentid,s[i].studentdepartment,s[i].fine);break;}}
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].borrowbook;j++)
	 {if((!(strcmp(b[i].studentid[j],sid)))&&(j<b[i].returnbook))
		 { printf("Book name         : %-20sBook Id           : %-20sBook issued date : %-20s\nBook borrow date  : %-20sBook return date : %-20s\n",b[i].name,b[i].bookid,b[i].issue_date,b[i].borrow_date[j],b[i].return_date[j]);c=1;break;}
	  else if(!(strcmp(b[i].studentid[j],sid)))
                 { printf("Book name         : %-20sBook Id           : %-20sBook issued date : %-20s\nBook borrow date  : %-20sBook return date : Not return\n",b[i].name,b[i].bookid,b[i].issue_date,b[i].borrow_date[j]);c=1;break;}
	 }
 }
 if(c==0)
	 printf("No books bought till now\n");
}

void book_bought_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
 int m,y,d,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d,&m,&y);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].borrowbook;j++)
         {yy=((b[i].borrow_date[j][9]-48)+(b[i].borrow_date[j][8]-48)*10+(b[i].borrow_date[j][7]-48)*100+(b[i].borrow_date[j][6]-48)*1000);
          mm=(b[i].borrow_date[j][4]-48)+(b[i].borrow_date[j][3]-48)*10;
          dd=(b[i].borrow_date[j][1]-48)+(b[i].borrow_date[j][0]-48)*10;
           if((yy==y)&&(mm==m)&&(dd==d))
	   {printf("Book name : %-20sBook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	 if(c==0)
                 printf("No books bought on that day\n");
}

void book_bought_before_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
 int m,y,d,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d,&m,&y);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].borrowbook;j++)
	 {yy=((b[i].borrow_date[j][9]-48)+(b[i].borrow_date[j][8]-48)*10+(b[i].borrow_date[j][7]-48)*100+(b[i].borrow_date[j][6]-48)*1000);
	  mm=(b[i].borrow_date[j][4]-48)+(b[i].borrow_date[j][3]-48)*10;
	  dd=(b[i].borrow_date[j][1]-48)+(b[i].borrow_date[j][0]-48)*10;
          if(((yy==y)&&(mm==m)&&(dd==d))||(yy<y)||((yy==y)&&(mm<m))||((yy==y)&&(mm==m)&&(dd<d)))
	  {printf("Book name : %-20sBook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	 if(c==0)
                 printf("No books bought till that day\n");
}

void book_bought_after_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
 int m,y,d,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d,&m,&y);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].borrowbook;j++)
         {yy=((b[i].borrow_date[j][9]-48)+(b[i].borrow_date[j][8]-48)*10+(b[i].borrow_date[j][7]-48)*100+(b[i].borrow_date[j][6]-48)*1000);
          mm=(b[i].borrow_date[j][4]-48)+(b[i].borrow_date[j][3]-48)*10;
          dd=(b[i].borrow_date[j][1]-48)+(b[i].borrow_date[j][0]-48)*10;
           if(((yy==y)&&(mm==m)&&(dd==d))||(yy>y)||((yy==y)&&(mm>m))||((yy==y)&&(mm==m)&&(dd>d)))
	   {printf("Book name : %-20sBook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	 if(c==0)
                 printf("No books bought after that day\n");
}

void book_return_on_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
  int m,y,d,yy,dd,mm,c=0;
  scanf("%d/%d/%d",&d,&m,&y);
  for(int i=0;i<bookcount;i++)
  {for(int j=0;j<b[i].returnbook;j++)
          {yy=((b[i].return_date[j][9]-48)+(b[i].return_date[j][8]-48)*10+(b[i].return_date[j][7]-48)*100+(b[i].return_date[j][6]-48)*1000);
           mm=(b[i].return_date[j][4]-48)+(b[i].return_date[j][3]-48)*10;
           dd=(b[i].return_date[j][1]-48)+(b[i].return_date[j][0]-48)*10;
            if((yy==y)&&(mm==m)&&(dd==d))
	    {printf("Book name : %-20sBook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
          }}
	   if(c==0)
                 printf("No books returned after that day\n");
 }

void book_return_before_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
 int m,y,d,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d,&m,&y);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].returnbook;j++)
         {yy=((b[i].return_date[j][9]-48)+(b[i].return_date[j][8]-48)*10+(b[i].return_date[j][7]-48)*100+(b[i].return_date[j][6]-48)*1000);
          mm=(b[i].return_date[j][4]-48)+(b[i].return_date[j][3]-48)*10;
          dd=(b[i].return_date[j][1]-48)+(b[i].return_date[j][0]-48)*10;
          if(((yy==y)&&(mm==m)&&(dd==d))||(yy<y)||((yy==y)&&(mm<m))||((yy==y)&&(mm==m)&&(dd<d)))
	  {printf("Book name : %-20sbook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	  if(c==0)
                 printf("No books returned till that day\n");
}

void book_return_after_mention_date()
{printf("Enter the date (dd/mm/yyyy) : ");
 int m,y,d,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d,&m,&y);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].returnbook;j++)
         {yy=((b[i].return_date[j][9]-48)+(b[i].return_date[j][8]-48)*10+(b[i].return_date[j][7]-48)*100+(b[i].return_date[j][6]-48)*1000);
          mm=(b[i].return_date[j][4]-48)+(b[i].return_date[j][3]-48)*10;
          dd=(b[i].return_date[j][1]-48)+(b[i].return_date[j][0]-48)*10;
           if(((yy==y)&&(mm==m)&&(dd==d))||(yy>y)||((yy==y)&&(mm>m))||((yy==y)&&(mm==m)&&(dd>d)))
	   {printf("Book name : %-20sBook Id   : %s\n",b[i].name,b[i].bookid);c=1;break;}
	 }}
	 if(c==0)
		 printf("No books returned on or after that day\n");
}
