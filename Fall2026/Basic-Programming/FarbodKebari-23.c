//FarbodKebari.405107025
#include<stdio.h>

int main(void){
    int m, n, i, j, x;
    static char a[10000][31];
    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++){
        scanf("%s", a[i]);
    }
    int znumber, onumber, Msignal[30], Nsignal[30];
    long long M, N, T;
    znumber = 0;
    onumber = 0;
    for(j = 0; j < m; j++){
        for(i = 0; i < n; i++){
            if(a[i][j] == '0'){
                znumber += 1;
            }
            else onumber += 1;
        }
        if(znumber > onumber){
            Nsignal[j] = 1;
        }
        else Nsignal[j] = 0;
        if(onumber >= znumber){
            Msignal[j] = 1;
        }
        else Msignal[j] = 0;
        znumber = 0;
        onumber = 0;
    }
    for(j = 0; j < m/2; j++){
        x = Nsignal[j];
        Nsignal[j] = Nsignal[m - j - 1];
        Nsignal[m - j - 1] = x;
    }
    for(j = 0; j < m/2; j++){
        x = Msignal[j];
        Msignal[j] = Msignal[m - j - 1];
        Msignal[m - j - 1] = x;
    }
    N = 0;
    M = 0;
    for(j = 0; j < m; j++){
        N += (1LL << j) * Nsignal[j];
    }
    for(j = 0; j < m; j++){
        M += (1LL << j) * Msignal[j];
    }
    T = M * N;
    printf("%lld", T);
    return 0;
}

