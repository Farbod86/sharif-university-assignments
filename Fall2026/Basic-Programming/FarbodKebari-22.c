//FarbodKebari.405107025
#include<stdio.h>

int main(void){

    int n, i, j, x, h, c[1000];

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &c[i]);
    }

    for(i = 0; i < n; i++){
        for(j = i + 1; j < n; j++){
            if(c[i] < c[j]){
                x = c[j];
                c[j] = c[i];
                c[i] = x;
            }
        }
    }

    h = 0;

    for(i = 0; i < n; i++){
        if(c[i] >= i + 1){
            h = i + 1;
        }
    }

    printf("%s", h);

    return 0;
}