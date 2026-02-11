#include <stdio.h>
struct Stud {
int id;
char name[20];
};
void display(struct Stud s[], int n) {
for(int i = 0; i < n; i++)
printf("ID: %d, Name: %s\n", s[i].id, s[i].name);}
int main()
 {
struct Stud s[2]={{101, "AAA"},{102, "BBB"}};display(s, 2); 
return 0;
}
output:
ID: 101, Name: AAA
ID: 102, Name: BBB
