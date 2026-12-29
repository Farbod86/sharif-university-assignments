//FarbodKebari.405107025

#include<stdio.h>

int main(void){
    int r[200][200],b[200][200], m, n;
    
    scanf("%d%d", &n, &m);
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%d", &r[i][j]);
        }
    }
    
    b[n - 1][m - 1] = r[n - 1][m - 1];
    
    for(int j = m - 2; j >= 0; --j){
        b[n - 1][j] = r[n - 1][j] + b[n - 1][j + 1];
    }
    
    for(int i = n - 2; i >= 0; --i){
        b[i][m - 1] = r[i][m - 1] + b[i + 1][m - 1];
    }
    
    for(int i = n -2; i >= 0; --i){
        for(int j = m - 2; j >= 0; --j){
            if(b[i + 1][j] > b[i][j + 1]){
                b[i][j] = b[i][j + 1] + r[i][j];
            }
            
            else{
                b[i][j] = b[i + 1][j] + r[i][j];
            }
        }
    }
    
    printf("%d", b[0][0]);
    
    return 0;
}