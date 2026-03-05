#include<stdio.h>
#include<string.h>
struct data
{
	int dd;
	int mm;
	int yyyy;
};
struct employee
{
	int id;
	char name[20];
	struct data doj;
};
int main()
{
	struct employee emp1;
	emp1.id=2535;
	strcpy(emp1.name,"Arka");
	emp1.doj.dd=01;
    emp1.doj.mm=02;
    emp1.doj.yyyy=2026;
    printf("%d\n %s\n %d\n %d\n %d",emp1.id,emp1.name,emp1.doj.dd,emp1.doj.mm,emp1.doj.yyyy);
    return 0;
}
