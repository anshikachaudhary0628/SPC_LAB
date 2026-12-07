#include <stdio.h>

int main() {

int marks;
char grade;

printf("Enter marks (out of 100): ");
scanf("%d", &marks);

if (marks >= 90) {
grade = 'A';
}
else if (marks >= 75) {
grade = 'B';
}
else if (marks >= 60) {
grade = 'C';
}
else if (marks >= 40) {
grade = 'D';
}
else {
grade = 'F';
}

printf("\n Grade Calculation\n");
printf("Marks : %d\n", marks);
printf("Grade : %c\n", grade);

printf("\n Grade Remarks\n");
switch (grade) {
case 'A':
printf("Remark: Outstanding Performance!\n");
break;
case 'B':
printf("Remark: Very Good Performance!\n");
break;
case 'C':
printf("Remark: Good Performance.\n");
break;
case 'D':
printf("Remark: Satisfactory, needs improvement.\n");
break;
case 'F':
printf("Remark: Fail, needs serious improvement.\n");
break;
default:
printf("Remark: Invalid Grade.\n");
}

return 0;

}