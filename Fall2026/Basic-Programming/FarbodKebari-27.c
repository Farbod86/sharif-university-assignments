//FarbodKebari.405107025

#include <stdio.h>

int main(void){
    
    int m, b[8], w[8], bb, ww, MM, chads[10], cramz[10], result, cnt, kam, ziad;

    char hads[8][5], ramz[5];
    
    scanf("%d", &m);
    
    for(int i = 0; i < m; ++i){
        scanf("%s %d %d", hads[i], &b[i], &w[i]);
    }

    cnt = 0;

    for(int x = 0; x < 10000; ++x){
        
        (ramz[3]) = x % 10 + '0';
        (ramz[2]) = (x / 10) % 10 + '0';
        (ramz[1]) = (x / 100) % 10 + '0';
        (ramz[0]) = (x / 1000) % 10 + '0';
        ramz[4] = '\0';
        
        result = 1;
        
        for(int i = 0; i < m; ++i){
            
            bb = 0;
            
            for(int k = 0; k < 10; ++k){
                chads[k] = 0;
                cramz[k] = 0;
            }
            
            for(int j = 0; j < 4; ++j){
                if(ramz[j] == hads[i][j]){
                    bb++;
                }
                chads[(hads[i][j] - '0')]++;
                cramz[(ramz[j] - '0')]++;
            }
            
            MM = 0;
            
            for(int d = 0; d < 10; ++d){
                if(chads[d] > cramz[d]){
                    MM = MM + cramz[d];
                }
                else MM = MM + chads[d];
            }
            
            ww = MM - bb;
            
            if(ww != w[i] || bb != b[i]){
                result = 0;
            }
        }
        if(result == 1){
            cnt++;
            ziad = x;
            if(cnt == 1) kam = x;
        }
    }
    
    if(cnt == 0){
        printf("0\n-1\n-1\n");
    }
    else printf("%d\n%04d\n%04d\n", cnt, kam, ziad);
    
    return 0;
}
