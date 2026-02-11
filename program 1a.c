\#include<stdio.h>

struct student

{

    int id;

    char name\[20];

    float marks;

};

int main()

{

    struct student s1={101,"AAA",95.5};

    struct student s2={102,"BBB",90};

    printf("student 1 details:");

    printf("idnumber:%d",s1.id);

    printf("name:%s",s1.name);

    printf("marks:%f",s1.marks);

    printf("student 2 details");

    printf("id number:%d,name :%s,marks :%f",s2.id,s2.name,s2.marks);

    return 0;

}

output:

student 1 details:idnumber:101name:AAAmarks:95.500000student 2 detailsid number:102,name :BBB,marks :90.000000


