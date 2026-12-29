//FarbodKebari.405107025

#include<stdio.h>

int main(void){
    long long a[80], n, N, m;
    int T, k;
    a[0] = 0;
    a[1] = 1;
    a[2] = 2;
    
    for(int i = 3; i < 80; ++i){
        a[i] = a[i - 1] + a[i - 2];
    }
    
    scanf("%d", &T);
    
    for(int j = 0; j < T; ++j){
        m = 0;

        scanf("%lld", &n);
        
        N = n;
        
        for(int i = 79; i >= 1; --i){
            if(a[i] <= n){
                k = i;
                break;
            }
        }
        
        for(int i = k; i >= 1; --i){
            if(a[i] <= n){
                n = n - a[i];
                m += a[k + 1 - i];
            }
        }
        
        printf("%lld ", m);
        
        if(m > N){
            printf("Busted\n");
        }
        
        else if(m == N){
            printf("Open\n");
        }
        
        else{
            printf("Locked\n");
        }
    }
    return 0;
}