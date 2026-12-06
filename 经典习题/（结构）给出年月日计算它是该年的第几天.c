#include <stdio.h> 
struct  date 
{ int  year; 
  int  month; 
  int  day; 
};
int days(struct  date *);  /*函数原型声明*/ 
int main() 
{ struct  date  d1; 
printf("Enter year,month,day:"); 
scanf("%d %d %d",&d1.year,&d1.month,&d1.day); 
printf("是第%d天", days(&d1) );    /*函数调用*/ 
return 0;
}
int  days (struct  date  *sp) 
{
int monthtable[15]={0,31,28,31,30,31,30,31,31,30,31,30,31};//每个月数对应所需加的天数 
int  i,day_sum,y; 
day_sum = sp->day; 
for (i=1; i< sp->month; i++) 
day_sum += monthtable [i]; 
y=sp->year; 
if((sp->month>2)&&((y%4==0)&&(y%100!=0)||(y%400==0))) //判断是否是闰年，以此确定是否二月月数需要加一
{
day_sum += 1;  }
return day_sum ; 
}
