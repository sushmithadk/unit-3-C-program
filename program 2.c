#include<stdio.h>

typedef struct

{

    float math;

    float cp;

    float co;

}subject;

typedef struct

{

    int id;

    char name\[20];

    subject mark;

}student;

int main()

{

    student s1={101,"AA",{90,80,70}};

    student s2={102,"BB",{50,60,70}};

    printf("student 1 details");

    printf("id:%d,name:%s, math:%f,cp:%f,co:%f\\n",s1.id,s1.name,s1.mark.math,s1.mark.cp,s1.mark.co);

    printf("student 2  details");

    printf("id:%d,name:%s,math:%f,cp:%f,co:%f\\n",s2.id,s2.name,s2.mark.math,s2.mark.cp,s2.mark.co);

    return 0;

}

output:

student 1 detailsid:101,name:AA, math:90.000000,cp:80.000000,co:70.000000

student 2  detailsid:102,name:BB,math:50.000000,cp:60.000000,co:70.000000


