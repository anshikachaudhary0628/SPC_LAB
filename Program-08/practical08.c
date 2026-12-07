#include <stdio.h>

int main() {

int a = 15, b = 32, c = 27;
int max;

max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

printf("Maximum of Three Numbers\n");
printf("a = %d, b = %d, c = %d\n", a, b, c);
printf("Maximum number is: %d\n", max);

printf("\nType Casting\n");

int num1 = 7;
float result1 = (float) num1 / 2;
printf("int to float  : (float)%d / 2 = %.2f\n", num1, result1);

float num2 = 9.78;
int result2 = (int) num2;
printf("float to int  : (int)%.2f = %d\n", num2, result2);

int num3 = 65;
char result3 = (char) num3;
printf("int to char   : (char)%d = %c\n", num3, result3);

char num4 = 'Z';
int result4 = (int) num4;
printf("char to int   : (int)'%c' = %d\n", num4, result4);

return 0;

}
