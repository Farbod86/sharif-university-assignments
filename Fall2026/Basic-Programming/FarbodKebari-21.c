//FarbodKebari.405107025
#include <stdio.h>

int main(void){
    int n, i, j;
    scanf("%d", &n);
    long long result[10000];
    for(i = 0; i < n; i++){
        scanf("%lld", &result[i]);
    }
    for(i = 0; i < n; i++){
        for(j = i + 1; j < n ; j++){
            if(result[i] > result[j]){
                long long max;
                max = result[i];
                result[i] = result[j];
                result[j] = max;
            }
        }
    }
    for(i = 0; i < n; i++){
        printf("%lld ", result[i]);
    }
    return 0;
}