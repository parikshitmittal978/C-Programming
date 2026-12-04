#include <stdio.h>
#include <math.h>
int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;
    printf("Enter the value of u: ");
    scanf("%lf", &u);
    printf("Enter the value of a: ");
    scanf("%lf", &a);
    printf("Enter the value of t: ");
    scanf("%lf", &t);
    printf("Enter the value of b: ");
    scanf("%lf", &b);
    printf("Enter the value of c: ");
    scanf("%lf", &c);
    printf("Enter the value of p: ");
    scanf("%lf", &p);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);
    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n", S);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);
    return 0;
}