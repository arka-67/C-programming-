#include <stdio.h>
struct address
{
	char city[20];
	int pin;
	int phone;
};
struct student
{char name[20];
struct address add;
};
int main()
{ 
    struct student s;
printf("enter name:");
scanf("%s",s.name);
printf("enter city:");
scanf("%s",s.add.city);
printf("enter pin:");
scanf("%d",&s.add.pin);
printf("student phno:");
scanf("%d",&s.add.phone);
printf("--std details--\n");
printf("%s\n",s.name);
printf("%s\n",s.add.city);
printf("%d\n",s.add.pin);
printf("%d",s.add.phone);
return 0;
}
