//student details
#include<stdio.h>

union student
{
int roll;
float cgpa;
char grade;
};

int main()
{
union student s;

s.roll=101;
printf("Roll=%d\n",s.roll);

s.cgpa=8.5;
printf("CGPA=%.2f\n",s.cgpa);

s.grade='A';
printf("Grade=%c\n",s.grade);

return 0;
}
