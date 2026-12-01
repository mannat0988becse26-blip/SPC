#include <stdio.h>

struct StudentInfo {
   int roll;
   char name[20];
   int age;
   float percentage;
};

int main() {
   struct StudentInfo s1;
   scanf("%d ", &s1.roll);
   scanf("%19s", s1.name);
   scanf("%d ", &s1.age);
   scanf("%f", &s1.percentage);
   
   printf("%d\n", s1.roll);
   printf("%s \n", s1.name);
   printf("%d \n", s1.age);
   printf("%.2f\n", s1.percentage);
}