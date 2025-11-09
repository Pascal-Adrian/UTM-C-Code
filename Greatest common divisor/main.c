#include <stdio.h>

int main() {
    long long int a, b, m;
    scanf("%lld%lld", & a, & b);
    while(a % b != 0){
        m = a % b;
        a = b;
        b = m;
    } 
    printf("%lld", b);
    return 0;
}

