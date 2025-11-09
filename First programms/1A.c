#include<stdio.h>
#include<math.h>

int main ()
{
long long int Nr, m, n, a;
scanf("%lli%lli%lli", & m, & n, & a);
Nr = ceil(n * 1.0 / a * 1.0) * ceil(m * 1.0 / a * 1.0);
printf ("%lli", Nr);
}