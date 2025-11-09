#include<stdio.h>
#include<math.h>
    int main(){
    int x, y, a, b, c, d;
    scanf("%i%i", & x, & y);
    if (x > y){
        a = x;
        b = y;}
    else{
        a = y;
        b = x;}
    c = 7 - a;
    if (c == 1 || c == 5){
        printf("%i/6", c);}
    if (c == 2){
        printf("1/3");}
    if (c == 3){
        printf("1/2");}
    if (c == 6){
        printf("1/1");}
    if (c == 4){
        printf("2/3");}
    return 0;
}