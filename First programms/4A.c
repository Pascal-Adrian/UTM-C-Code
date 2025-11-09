#include<stdio.h>
#include<math.h>

int main()
{
    int x;
    scanf("%i", &x);
    if (x >= 1 && x <= 100) 
    {
        if (x % 2 == 0 && x / 2 != 1)
        { 
            printf("Yes");
        } else {
            printf("No");
        }
    }
}
