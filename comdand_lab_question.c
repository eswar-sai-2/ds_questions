//#include<stdio.h>
//#include<stdlib.h>
//int main(int argc,char *argv[]){
//   int i, total=0;
//   printf("name:%s\n",argv[1]);
//   for(i=2;i<argc;i++){
//   	total = total+atoi(argv[i]);
//   }	
//printf("total:%d",total);
//return 0;
//}
//#include<stdio.h>
//typedef struct ss {
//	int roll_no;
//	char name[20];
//	float marks;
//}student;
//int main(){
//	student s1;
//	printf("enter roll no:");
//	scanf("%d",&s1.roll_no);
//	printf("enter name:");
//	scanf("%s",s1.name);
//	printf("enter marks:");
//	scanf("%f",&s1.marks);
//	printf("student details:\n");
//	printf("enter roll no %d\n",s1.roll_no);
//	printf("name %s\n",s1.name);
//	printf("marks %f",s1.marks);
//	return 0;
//}
//#include<stdio.h>
//#include<stdlib.h>
//
//int main(int argc, char *argv[])
//{
//    int m1, m2, m3, total;
//
//    // Reading marks from command line
//    m1 = atoi(argv[2]);
//    m2 = atoi(argv[3]);
//    m3 = atoi(argv[4]);
//
//    // Calculating total
//    total = m1 + m2 + m3;
//
//    // Displaying details
//    printf("Student Name : %s\n", argv[1]);
//    printf("Marks 1      : %d\n", m1);
//    printf("Marks 2      : %d\n", m2);
//    printf("Marks 3      : %d\n", m3);
//    printf("Total Marks  : %d\n", total);
//
//    return 0;
//}
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student{
	int marks;
	char name[100];
	int s1,s2,s3;
};

int main(int argc,char *argv[]) {
  struct student s;
  strcpy(s.name,argv[1]);
  s.s1 =  atoi(argv[2]);
  s.s2 =  atoi(argv[3]);
  s.s3 =  atoi(argv[4]);
  s.marks = s.s1 + s.s2 + s.s3 ;
  printf("student name : %s\n",s.name);
  printf("total marks : %d",s.marks);
  	
}

