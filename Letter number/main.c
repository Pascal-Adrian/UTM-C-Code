#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char alfa[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ", x;
    int y, i, z;
    scanf("%i", & z);
    for (i = 0; i < z; i++){
        scanf("%c", & x);
        printf("%i", strchr(alfa, x) - strchr(alfa, 'A') + 1);
    }
    return 0;
}
