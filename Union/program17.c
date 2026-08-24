//struct inside union
#include<stdio.h>

struct student
{
int roll;
float marks;
};

union data
{
struct student s;
int i;
};

int main()
{
union data d;

d.s.roll=101;
d.s.marks=90.5;

printf("Roll=%d\n",d.s.roll);
printf("Marks=%.2f\n",d.s.marks);

d.i=500;
printf("Integer=%d\n",d.i);

return 0;
}
