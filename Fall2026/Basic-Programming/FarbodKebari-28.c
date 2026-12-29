//FarbodKebari.405107025

#include <stdio.h>

int main(void){
    char reshte[101], safhe[8][9];
    unsigned long long w, s;
    int q, r, c, x, dc, dr, moved;
    
    scanf("%llu %llu%d%s", &w, &s, &q, reshte);
    
    for(int i =0; i < 8; ++i){
        for(int j = 0; j < 8;++j){
            r = i;
            c = j;
            x = 63 - (8 * r + c);
            if((w >> x) & 1){
                safhe[i][j] = '#';
            }
            else if((s >> x) & 1){
                safhe[i][j] = 'O';
            }
            else{
                safhe[i][j] = '.';
            }
        }
        safhe[i][8] = '\0';
    }
    
    for(int k =0; k < q; ++k){
        dr = 0;
        dc = 0;
        if(reshte[k] == 'U'){
            dr = -1;
            dc = 0;
            moved = 1;
            while(moved == 1){
                moved = 0;
                for(int i = 7; i >= 0; --i){
                    for(int j = 7; j >= 0; --j){
                        if((safhe[i][j] == 'O') && (((i + dr) < 8) && ((i + dr) >= 0)) && (((j + dc) < 8) && ((j + dc) >= 0)) && (safhe[i + dr][j + dc] == '.')){
                            safhe[i + dr][j + dc] = 'O';
                            safhe[i][j] = '.';
                            moved = 1;
                        }
                    }
                }
            }
        }
        
        if(reshte[k] == 'L'){
            dr = 0;
            dc = -1;
            moved = 1;
            while(moved == 1){
                moved = 0;
                for(int i = 7; i >= 0; --i){
                    for(int j = 7; j >= 0; --j){
                        if((safhe[i][j] == 'O') && (((i + dr) < 8) && ((i + dr) >= 0)) && (((j + dc) < 8) && ((j + dc) >= 0)) && (safhe[i + dr][j + dc] == '.')){
                            safhe[i + dr][j + dc] = 'O';
                            safhe[i][j] = '.'; 
                            moved = 1;
                        }
                    }
                }
            }
        }
        
        if(reshte[k] == 'D'){
            dr = +1;
            dc = 0;
            moved = 1;
            while(moved == 1){
                moved = 0;
                for(int i = 0; i < 8; ++i){
                    for(int j = 0; j < 8; ++j){
                        if((safhe[i][j] == 'O') && (((i + dr) < 8) && ((i + dr) >= 0)) && (((j + dc) < 8) && ((j + dc) >= 0)) && (safhe[i + dr][j + dc] == '.')){
                            safhe[i + dr][j + dc] = 'O';
                            safhe[i][j] = '.'; 
                            moved = 1;
                        }
                    }
                }
            }
        }
        
        if(reshte[k] == 'R'){
            dr = 0;
            dc = +1;
            moved = 1;
            while(moved == 1){
                moved = 0;
                for(int i = 0; i < 8; ++i){
                    for(int j = 0; j < 8; ++j){
                        if((safhe[i][j] == 'O') && (((i + dr) < 8) && ((i + dr) >= 0)) && (((j + dc) < 8) && ((j + dc) >= 0)) && (safhe[i + dr][j + dc] == '.')){
                            safhe[i + dr][j + dc] = 'O';
                            safhe[i][j] = '.'; 
                            moved = 1;
                        }
                    }
                }
            }
        }
    }
    
    for(int i = 0; i < 8; ++i){
        printf("%s\n", safhe[i]);
    }

    return 0;
}