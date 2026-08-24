//union inside struct
#include<stdio.h>

union data
{
float salary;
char grade;
};

struct employee
{
int id;
union data d;
};

int main()
{
struct employee e;

e.id=101;
e.d.salary=25000;

printf("ID=%d\n",e.id);
printf("Salary=%.2f\n",e.d.salary);

return 0;
}
