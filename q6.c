#include <stdio.h>

int main() {
    char name[50];
    fgets(name, sizeof(name), stdin);
    int age;
    scanf("%d", &age);
    getchar();
    char course[50];
    fgets(course, sizeof(course), stdin);
    printf("Name: %s", name);
    printf("Age: %d\n", age);
    printf("Course: %s", course);  
    return 0;
}