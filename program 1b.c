#include<stdio.h>

typedef struct

{

    int id;

    char name\[20];

    float marks;

}student;

int main()

{

    student s1;

    student s2;

    printf("enter student s1");

    scanf("%d,%s,%f",\&s1.id,\&s1.name,\&s1.marks);

    printf("enter student s2");

    scanf("%d,%s,%f",\&s2.id,\&s2.name,\&s2.marks);

    printf("id number:%d,name:%s,marks :%f",s1.id,s1.name,s1.marks);

   return 0;

}


