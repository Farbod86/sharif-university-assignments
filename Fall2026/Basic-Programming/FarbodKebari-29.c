//FarbodKebari.405107025

#include <stdio.h>
int a[320][320];

int main(void){
    
    int n, r, m, row, col, val, x[800], f, nr, nc;
    
    scanf("%d", &n);
    
    for(int i = 1; i <= 317; i = i + 2){
        if((i * i) >= n){
            r = i;
            break;
        }
    }
    
    m = (r + 1) / 2;
    a[m][m] = 1;
    row = m;
    col = m;
    val = 1;

    f = (2 * r) - 1;          
    
    for(int i = 1; i < r; ++i){
        x[2*i - 2] = i;
        x[2*i - 1] = i;
    }
    
    x[f - 1] = r - 1;             

    for(int i = 0; i < f; ++i){
        if(i % 4 == 0){
            for(int j = 0; j < x[i]; ++j){
                col = col + 1;
                val = val + 1;
                a[row][col] = val;
            }
        }
        if(i % 4 == 1){
            for(int j = 0; j < x[i]; ++j){
                row = row - 1;
                val = val + 1;
                a[row][col] = val;
            }
        }
        if(i % 4 == 2){
            for(int j = 0; j < x[i]; ++j){
                col = col - 1;
                val = val + 1;
                a[row][col] = val;
            }
        }
        if(i % 4 == 3){
            for(int j = 0; j < x[i]; ++j){
                row = row + 1;
                val = val + 1;
                a[row][col] = val;
            }
        }
    }

    for(int i = 1; i < r + 1; ++i){
        for(int j = 1; j < r + 1; ++j){
            if(a[i][j] == n){
                nr = i;
                nc = j;
            }
        }
    }

    printf("%d", n);

    while(a[nr][nc] != 1){
        int small = 1000000;

        if(nr - 1 >= 1 && a[nr - 1][nc] < small) small = a[nr - 1][nc];
        if(nr + 1 <= r && a[nr + 1][nc] < small) small = a[nr + 1][nc];
        if(nc - 1 >= 1 && a[nr][nc - 1] < small) small = a[nr][nc - 1];
        if(nc + 1 <= r && a[nr][nc + 1] < small) small = a[nr][nc + 1];

        printf(" %d", small);

        if(nr - 1 >= 1 && a[nr - 1][nc] == small) nr = nr - 1;
        else if(nr + 1 <= r && a[nr + 1][nc] == small) nr = nr + 1;
        else if(nc - 1 >= 1 && a[nr][nc - 1] == small) nc = nc - 1;
        else if(nc + 1 <= r && a[nr][nc + 1] == small) nc = nc + 1;
    }

    return 0;
}