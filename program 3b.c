#include<stdio.h>
struct student
{
    int id;
    char name[20];
    float marks;
};
int main()
{
    struct student s1={101,"AA",50};
    struct student s2={102,"BB",60};
    struct student *ptr;
    ptr=&s1;
    printf("id:%d,name:%s,marks:%f",ptr->id,ptr->name,ptr->marks);
    ptr=&s2;
    printf("id:%d,name:%s,marks:%f",ptr->id,ptr->name,ptr->marks);
    return 0;
}

output:
id:101,name:AA,marks:50.000000id:102,name:BB,marks:60.000000
