#include<stdio.h>
#include<string.h>
#include "LIB_H.h"
#include "LIBS_H.h"

int finecalculation(int d1,int m1,int y1,int d2,int m2,int y2)
{long int a=0,b=0,c=0;

if((m1==2)||(m1==4)||(m1==6)||(m1==8))
    a=(31*(m1/2))+(((m1/2)-1)*30);
if((m1==1)||(m1==3)||(m1==5)||(m1==7))
   a=(31*(m1/2))+((m1/2)*30);     
if((m1==9)||(m1==11))
   a=(31*((m1+1)/2))+(((m1-2)/2)*30);
if((m1==10)||(m1==12))
   a=(31*(m1/2))+(((m1-1)/2)*30);

if((m2==2)||(m2==4)||(m2==6)||(m2==8))
   b=(31*(m2/2))+(((m2/2)-1)*30);
if((m2==1)||(m2==3)||(m2==5)||(m2==7))
   b=(31*(m2/2))+((m2/2)*30);
if((m2==9)||(m2==11))
   b=(31*((m2+1)/2))+(((m2-2)/2)*30);
if((m2==10)||(m2==12))
   b=(31*(m2/2))+(((m2-1)/2)*30);
return (((y2-y1)*366)+(d2-d1)+(b-a));
a+=((y1*365)+d1);
b+=((y2*365)+d2);
return (b-a);
}
void pay_fine()
{char sid[ID];
 int amount;
printf("Enter student id : ");
scanf("%s",sid);
for(int i=0;i<studentcount;i++)
{if(!(strcmp(s[i].studentid,sid)))
	{if(!(s[i].fine))
		{printf("No fine detected\n");return;}
	 printf("Total fine amount : %d \nEnter the amount to pay : ",s[i].fine);
	 scanf("%d",&amount);
	 if(amount<=s[i].fine)
	 {
	 s[i].fine=(s[i].fine)-amount;
	 printf("Fine amount payed successfully...\n");
         return;}
	 else
	 {printf("Amount is greater then the fine amount...\nTransaction cancelled\n");return;}
       }}
	printf("No such student id found\n");
}


void studentfinecalculation()
{char sid[ID];
 printf("Enter the student id : ");
 scanf("%s",sid);
 for(int i=0;i<studentcount;i++)
 {if(!(strcmp(sid,s[i].studentid)))
    {printf("Total Fine amount : %d\n",s[i].fine);
     return;}

 }
 printf("This student has not bought any books in library so, no fine\n");
}

void book_return_between_mention_date()
{printf("Enter the date 1 (dd/mm/yyyy) : ");
 int m1,y1,d1,m2,y2,d2,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d1,&m1,&y1);
 {printf("Enter the date 2 (dd/mm/yyyy) : ");
 scanf("%d/%d/%d",&d2,&m2,&y2);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].returnbook;j++)
         {yy=((b[i].return_date[j][9]-48)+(b[i].return_date[j][8]-48)*10+(b[i].return_date[j][7]-48)*100+(b[i].return_date[j][6]-48)*1000);
          mm=(b[i].return_date[j][4]-48)+(b[i].return_date[j][3]-48)*10;
          dd=(b[i].return_date[j][1]-48)+(b[i].return_date[j][0]-48)*10;
          if(((yy==y1)&&(mm==m1)&&(dd==d1))||((yy==y2)&&(mm==m2)&&(dd==d2)))
	  {printf("Book name : %s\nBook id : %s\n",b[i].name,b[i].bookid);c=1;break;}
          else if(((yy>y1)&&(yy<y2))||(((y1==y2)&&(y1==yy))&&((mm>m1)&&(mm<m2)))||(((y1==y2)&&(y1==yy))&&((m1==m2)&&(m1==mm))&&((dd>d1)&&(dd<d2))) || ((y1!=y2)&&(yy==y1)&&(mm>m1)) || ((y1!=y2)&&(yy==y2)&&(mm<m2)) || ((y1!=y2)&&(yy==y1)&&(m1==mm)&&(dd>d1))  || ((y1!=y2)&&(yy==y2)&&(m2==mm)&&(dd<d2)))
	  {printf("Book name : %s\nBook id : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	 if(c==0)
          printf("No books return between these days\n");

 
 }
}
void book_bought_between_mention_date()
{printf("Enter the date 1 (dd/mm/yyyy) : ");
 int m1,y1,d1,m2,y2,d2,yy,dd,mm,c=0;
 scanf("%d/%d/%d",&d1,&m1,&y1);
 {printf("Enter the date 2 (dd/mm/yyyy) : ");
 scanf("%d/%d/%d",&d2,&m2,&y2);
 for(int i=0;i<bookcount;i++)
 {for(int j=0;j<b[i].borrowbook;j++)
         {yy=((b[i].borrow_date[j][9]-48)+(b[i].borrow_date[j][8]-48)*10+(b[i].borrow_date[j][7]-48)*100+(b[i].borrow_date[j][6]-48)*1000);
          mm=(b[i].borrow_date[j][4]-48)+(b[i].borrow_date[j][3]-48)*10;
          dd=(b[i].borrow_date[j][1]-48)+(b[i].borrow_date[j][0]-48)*10;
          if(((yy==y1)&&(mm==m1)&&(dd==d1))||((yy==y2)&&(mm==m2)&&(dd==d2)))
	  {printf("Book name : %s\nBook id : %s\n",b[i].name,b[i].bookid);c=1;break;}
          else if(((yy>y1)&&(yy<y2))||(((y1==y2)&&(y1==yy))&&((mm>m1)&&(mm<m2)))||(((y1==y2)&&(y1==yy))&&((m1==m2)&&(m1==mm))&&((dd>d1)&&(dd<d2))) || ((y1!=y2)&&(yy==y1)&&(mm>m1)) || ((y1!=y2)&&(yy==y2)&&(mm<m2)) || ((y1!=y2)&&(yy==y1)&&(m1==mm)&&(dd>d1))  || ((y1!=y2)&&(yy==y2)&&(m2==mm)&&(dd<d2)))
	  {printf("Book name : %s\nBook id : %s\n",b[i].name,b[i].bookid);c=1;break;}
         }}
	 if(c==0)
	  printf("No books bought between these days\n");
 }
}
