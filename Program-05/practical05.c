#include <stdio.h>

#define MAX_MARKS 100

int globalCounter = 10;

void displayScope();

int main() {

int studentAge = 20;
float studentHeight = 5.6;
char studentGrade = 'A';

const float PI_VALUE = 3.14159;

int globalCounter = 5;

printf("Variable Types and Values\n");
printf("Student Age (int)    : %d\n", studentAge);
printf("Student Height (float): %.1f\n", studentHeight);
printf("Student Grade (char) : %c\n", studentGrade);
printf("PI Value (const)     : %.5f\n", PI_VALUE);
printf("Max Marks (#define)  : %d\n", MAX_MARKS);

printf("\nScope Demonstration\n");
printf("Local globalCounter (inside main) : %d\n", globalCounter);

displayScope();

return 0;

}

void displayScope() {
printf("Global globalCounter (inside function): %d\n", globalCounter);
}
