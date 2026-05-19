#ifndef LIB_H
#define LIB_H
#include<stdio.h>
#include<string.h>
#define N 50
#define ID 10
#define DATE 11
#define MAX 100

struct book{
    char name[N];
    char bookid[ID];
    char issue_date[DATE];
    char authourname[N];
    char studentid[MAX][ID];
    char borrow_date[MAX][DATE];
    char return_date[MAX][DATE];
    int borrowbook,returnbook;
};
struct studentdetail{
	char studentname[N];
	char studentdepartment[ID];
	char studentid[ID];
	char book[MAX][N];
	char borrow_date[MAX][DATE];
	char return_date[MAX][DATE];
	int fineamount[MAX];
        int fine,borrowbook,returnbook;
};

void add_book();
void display_book();
void borrow_book();
void return_book();
void get_particularbookdetails();
void student_bought_book();
void book_bought_mention_date();
void book_bought_before_mention_date();
void book_bought_after_mention_date();
void book_return_on_mention_date();
void book_return_before_mention_date();
void book_return_after_mention_date();
void book_return_between_mention_date();
void book_bought_between_mention_date();
void studentfinecalculation();
void pay_fine();
int finecalculation(int d1,int m1,int y1,int d2,int m2,int y2);
#endif
