#include <stdio.h>
#include <math.h>

int main() {

float u = 5.0, a = 2.0, t = 3.0;
float V, S;

V = u + a * t;
S = u * t + 0.5 * a * t * t;

printf(" Equation (i): V = u + at \n");
printf("u = %.2f, a = %.2f, t = %.2f\n", u, a, t);
printf("V = %.2f\n", V);

printf("\nEquation (ii): S = ut + 1/2at^2 \n");
printf("S = %.2f\n", S);

float b = 4.0, c = 1.0;
float T;

T = 2 * a + sqrt(b + 9 * c);

printf("\n Equation (iii): T = 2a + sqrt(b + 9c) \n");
printf("a = %.2f, b = %.2f, c = %.2f\n", a, b, c);
printf("T = %.2f\n", T);

float p = 3.0;
float H;

H = sqrt(pow(b, 2) + pow(p, 2));

printf("\n Equation (iv): H = sqrt(b^2 + p^2) \n");
printf("b = %.2f, p = %.2f\n", b, p);
printf("H = %.2f\n", H);

return 0;

}
