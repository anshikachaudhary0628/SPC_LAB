#include <stdio.h>

int main() {

int a = 10;
float b = 5.5;
double c = 9.99;
char d = 'A';

short int shortNum = 100;
long int longNum = 100000;
unsigned int unsignedNum = 50;
signed int signedNum = -50;
long long int longLongNum = 123456789;

printf(" Sizes of Data Types (in bytes)\n");
printf("Size of int          : %lu\n", sizeof(a));
printf("Size of float        : %lu\n", sizeof(b));
printf("Size of double       : %lu\n", sizeof(c));
printf("Size of char         : %lu\n", sizeof(d));
printf("Size of short int    : %lu\n", sizeof(shortNum));
printf("Size of long int     : %lu\n", sizeof(longNum));
printf("Size of unsigned int : %lu\n", sizeof(unsignedNum));
printf("Size of signed int   : %lu\n", sizeof(signedNum));
printf("Size of long long int: %lu\n", sizeof(longLongNum));

int x = 15, y = 4;

printf("\nArithmetic Operations (x=15, y=4)\n");
printf("Addition       : %d\n", x + y);
printf("Subtraction    : %d\n", x - y);
printf("Multiplication : %d\n", x * y);
printf("Division       : %d\n", x / y);
printf("Modulus        : %d\n", x % y);

return 0;

}
