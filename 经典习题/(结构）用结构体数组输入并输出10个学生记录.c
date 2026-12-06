
#include <stdio.h> 
struct student
{ int num;
char name[20];
int score[4];//有四个科目的成绩，整型数组 
};
int main ( )
{ struct  student stu[20];
int i,j; 
//输入结构体数组的值
for (i=0;i<10;i++)
{ printf("请输入学号和姓名: ");        
scanf("%d%s",&stu[i].num,stu[i].name); //字符串不用&     
printf("请输入成绩: ");
for(j=0;j<4;j++) 
scanf("%d",&stu[i].score[j]);
}
//输出结构体数组的值
for (i=0;i<10;i++)
{ printf("%10d %-10s",stu[i].num,stu[i].name);     
for(j=0;j<4;j++)
printf("%5d",stu[i].score[j]);
printf("\n");
}
return 0;
}	
