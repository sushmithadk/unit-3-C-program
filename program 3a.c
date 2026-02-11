\#include<stdio.h>

struct student

{

    int id;

    char name\[20];

    float marks;

};

int main()

{

    struct student s1\[2]={

        {101,"AA",80},

        {102,"BB",70}

        };

    for (int i=0;i<2;i++)

    {

        printf("id:%d,mark:%f,name:%s",s1\[i].id,s1\[i].marks,s1\[i].name);

        return 0;

    }

}

otput:

id:101,mark:80.000000,name:AA


