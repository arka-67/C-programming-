//3.read student name and marks from the commond line & display the student details along with the total//
#include <stdio.h>
#include <string.h>
struct student
{char name[20];
int s1,s2,s3,s4,s5;
};
int main(int argc,char *argv[])
{int total;
struct student S;
strcpy(S.name, argv[1]);
S.s1= atoi(argv[2]);
S.s2= atoi(argv[3]);
S.s3= atoi(argv[4]);
S.s4= atoi(argv[5]);
S.s5= atoi(argv[6]);
 total=S.s1+S.s2+S.s3+S.s4+S.s5;
 printf("name\t DS\t NA\t AC\t MP\t ENG\t TOTAL\n");
 printf("%s\t %d\t %d\t %d\t %d\t %d\t %d\n",S.name,S.s1,S.s2,S.s2,S.s3,S.s4,S.s5);
 printf("\n number of arguments:%d", argc);
 return 0;
 }

