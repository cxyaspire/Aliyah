#include<stdio.h>
struct student
{
int num;  
int score; 
struct student *next;  //结构体的递归定义
};
int main( )
{ 
struct student a,b,c;
struct student  *head,*p
a.num=99101;  a.score=89;
b.num=99103;  b.score=90;
c.num=99107;  c.score=85;
head=&a;  a.next=&b;  b.next=&c;  c.next=NULL;//链表中的元素（结点）在内存中存放顺序可以是不连续的。由next指针来连接各结点。
p=head;
while (p!=NULL)
{
printf (“%6d %5d\n”, p->num,p->score);
p=p->next;
}
return 0; 
}
