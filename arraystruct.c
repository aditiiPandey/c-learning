#include <stdio.h>
struct student{
    int regno;
    char name[20];
    float cgpa;
};
int main() {
    struct student s[3];
    printf("Enter details of 3 students:\n");
    for(int i=0;i<3;i++){
        printf("Enter registration number: ");
        scanf("%d", &s[i].regno);
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter CGPA: ");
        scanf("%f", &s[i].cgpa);
    }
    printf("\nDetails of students:\n");
    for(int i=0;i<3;i++){
        printf("Student %d:\n", i+1);
        printf("Registration Number: %d\n", s[i].regno);
        printf("Name: %s\n", s[i].name);
        printf("CGPA: %.2f\n", s[i].cgpa);
    }
    return 0;
}