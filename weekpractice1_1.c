

/*write a c program to find the total,average of n students using structures*/
#include<stdio.h>
struct student{
	char name[20];
	int marks;
};
int main()
{
	int i,n,total=0;
	float avg;
	printf("enter no.of students:");
	scanf("%d",&n);
	struct student s[n];
	for(i=0;i<n;i++){
		printf("enter student %d name:",i+1);
		scanf("%s",&s[i].name);
		printf("enter marks:");
		scanf("%d",&s[i].marks);
	}
	for(i=0;i<n;i++){
		total = total + s[i].marks;
	}
	avg = total/n;
	printf(" total and average of marks are:%d %f",total,avg);

	return 0;
}
