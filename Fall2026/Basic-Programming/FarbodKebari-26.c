//FarbodKebari.405107025

#include<stdio.h>

int main(void){
    int M, N, K, r, c, a[20][20], dr, dc, t, nr, nc;
    char direction[3];
    scanf("%d%d%d", &N, &M, &K);
    scanf("%d%d%s", &r, &c, direction);
    for(int i = 0; i < N; ++i){
        for(int j = 0; j < M; ++j){
            scanf("%d", &a[i][j]);
        }
    }
    if(direction[0] == 'S') dr = +1; else dr = -1;
    if(direction[1] == 'E') dc = +1; else dc = -1;
    t = 0;
    while(1){
        a[r][c]--; t++;
        if(t == K){
            printf("TIMEOUT %d\n", t);
            break;
        }
        nr = dr + r;
        nc = dc + c;
        if(nr < 0 || nr > N - 1) dr = -dr;
        if(nc < 0 || nc > M - 1) dc = -dc;
        if((0 <= nr && nr < N) && (0 <= nc && nc < M) && a[nr][nc] == 0){
            dc = -dc;
            dr = -dr;
        }
        nr = dr + r;
        nc = dc + c;
        if((0 <= nr && nr < N) && (0 <= nc && nc < M) && a[nr][nc] > 0){
            r = nr;
            c = nc;
        }
        else{
            printf("TRAPPED %d\n", t);
            break;
        }
    }
    for(int i = 0; i < N; ++i){
        for(int j = 0; j < M; ++j){
            if(j != 0){
                printf(" ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}