#include<stdio.h>
#include<math.h>
    int main(){
        int i, j, a, n[4], w, x, y, z, f, g; 
        for (i = 0; i < 4; ++i){
            scanf("%d", & n[i]);}
        for (i = 0; i < 4; ++i) {
            for (j = i + 1; j < 4; ++j){
                if (n[i] > n[j]){
                     a =  n[i];
                    n[i] = n[j];
                    n[j] = a;}
            }
        }
     w = n[3];
     x = n[2];
     y = n[1];
     z = n[0];
    if ((x + y) > w || (x + z) > w || (z + y) > w || (z + y) > x){
        printf("TRIANGLE");
    }
    else if ((x + y) == w || (x + z) == w || (z + y) == w || (z + y) == x){
        printf("SEGMENT");
    }
    else if ((x + y) < w || (x + z) < w || (z + y) < w || (z + y) < x){
        printf("IMPOSSIBLE");
    }
    return 0;
    }