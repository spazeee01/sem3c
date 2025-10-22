#include <stdio.h>
struct student
{
int rollno,tot;
char name[25];
int mark[5];
float avg;
};
int main()
{
struct student s[5];
int i,n,j;
printf("Enter the number of students:");
scanf("%d",&n);
printf("\t*Students Records*\n");
for(i=0;i<n;i++)
{
printf("\nEnter Student Roll Number: ");
scanf("%d",&s[i].rollno);
printf("\nEnter Student name: ");
scanf("%s",s[i].name);
printf("\nEnter Student 5 subject's marks: ");
for(j=0;j<5;j++)
scanf("%d",&s[i].mark[j]);
}
for(i=0;i<n;i++)
{
s[i].tot=0;
for(j=0;j<5;j++)
s[i].tot = s[i].tot+ s[i].mark[j];
s[i].avg=(float)s[i].tot/5.0;
}
for(i=0;i<n;i++)
{
printf("\n*Students Records*\n");
printf("\n==================================\n");
printf("\nStudent's Roll no: %d", s[i].rollno);
printf("\nStudent's Name :%s", s[i].name);
printf("\nStudent's Total Marks:%d", s[i].tot);
printf("\nStudent's Average Marks: %.2f", s[i].avg);
}
return(0);
}