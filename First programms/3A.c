#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main(){
    int y1, y2, b, b1, k;
    char s[2], t[2], x1, x2, a, a1;
   scanf("%s",s);
   scanf("%s",t);
    x1 = s[0];
    x2 = t[0];
    y1 = (s[1]);
    y2 = (t[1]);
    b = (x2 - x1);
    a = (y2 - y1);
    b1 = abs(x2 - x1);
    a1 = abs(y2 - y1);
    if (a1 > b1 ) {
        printf("%i\n", a1);
                } else {
                    printf("%i\n", b1);
                }
    while (x2 != x1 && y2 != y1){
            if (b > 0 && a > 0){
                x1 = (x1 + 1);
                y1 = (y1 + 1);
                printf("RU\n");}
            if (b > 0 && a < 0){
                x1 = (x1 + 1);
                y1 = (y1 - 1);
                printf("RD\n");}
            if (b < 0 && a > 0){
                x1 = (x1 - 1);
                y1 = (y1 + 1);
                printf("LU\n");}
            if (b < 0 && a < 0){
                x1 = (x1 - 1);
                y1 = (y1 - 1);
                printf("LD\n");}
            }
    while (x2 != x1 && y2 == y1){
            if (b > 0){
                x1 = (x1 + 1);
                printf("R\n");}
            if (b < 0){
                x1 = (x1 - 1);
                printf("L\n");}
    }
    while (x2 == x1 && y2 != y1){
            if (a > 0){
                y1 = (y1 + 1);
                printf("U\n");}
            if (a < 0){
                y1 = (y1 - 1);
                printf("D\n");}
    }
    return 0;
}