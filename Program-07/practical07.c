#include <stdio.h>

int main() {

int a = 12, b = 5;

printf("Arithmetic Operators (a=12, b=5)\n");
printf("Addition       : %d\n", a + b);
printf("Subtraction    : %d\n", a - b);
printf("Multiplication : %d\n", a * b);
printf("Division       : %d\n", a / b);
printf("Modulus        : %d\n", a % b);

printf("\nRelational Operators (a=12, b=5)\n");
printf("a == b : %d\n", a == b);
printf("a != b : %d\n", a != b);
printf("a > b  : %d\n", a > b);
printf("a < b  : %d\n", a < b);
printf("a >= b : %d\n", a >= b);
printf("a <= b : %d\n", a <= b);

int p = 1, q = 0;
printf("\nLogical Operators (p=1, q=0)\n");
printf("p && q : %d\n", p && q);
printf("p || q : %d\n", p || q);
printf("!p     : %d\n", !p);

int c = 10;
printf("\n Assignment Operators (c=10 initially)\n");
c += 5;
printf("c += 5  : %d\n", c);
c -= 3;
printf("c -= 3  : %d\n", c);
c *= 2;
printf("c *= 2  : %d\n", c);
c /= 4;
printf("c /= 4  : %d\n", c);

int i = 5;
printf("\nIncrement/Decrement Operators (i=5 initially)\n");
printf("i++ (post-increment) : %d\n", i++);
printf("After i++            : %d\n", i);
printf("++i (pre-increment)  : %d\n", ++i);
printf("i-- (post-decrement) : %d\n", i--);
printf("After i--            : %d\n", i);
printf("--i (pre-decrement)  : %d\n", --i);

int m = 6, n = 3;
printf("\nBitwise Operators (m=6, n=3)\n");
printf("m & n  : %d\n", m & n);
printf("m | n  : %d\n", m | n);
printf("m ^ n  : %d\n", m ^ n);
printf("~m     : %d\n", ~m);
printf("m << 1 : %d\n", m << 1);
printf("m >> 1 : %d\n", m >> 1);

return 0;

}
