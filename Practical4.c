#include<stdio.h>
int main(){
char name[50];
int age;
float m1, m2, m3, avg;
printf("Enter Name: ");
scanf("%s", &name);
printf("Enter Age:");
scanf("%d", &age);
printf("Enter Marks of 3 Subjects: ");
scanf("%f %f %f", &m1, &m2, &m3);
avg = (m1 + m2 + m3) /3;
printf("\nStudents Details\n");
printf("Name: %s\n", name);
printf("Average Marks: %.2f\n", avg);
return 0;
}
