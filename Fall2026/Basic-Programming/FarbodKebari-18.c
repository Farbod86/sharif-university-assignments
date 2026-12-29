//FarbodKebari 405107025
//متغیر ها با اول اسم نام sign و rankنوشته شدن
#include <stdio.h>
int main(void){
    int r1, r2, r3, tmp;
    char s1, s2, s3;
    if(scanf("%d %c %d %c %d %c", &r1, &s1, &r2, &s2, &r3, &s3) != 6){
        puts("Invalid Input");
        return 0;
    }
    if(1<r1 && r1<15 && 1<r2 && r2<15 && 1<r3 && r3<15 && (s1 == 'G' || s1 == 'A' || s1 == 'P' || s1 == 'B') && (s2 == 'G' || s2 == 'A' || s2 == 'P' || s2 == 'B') && (s3 == 'G' || s3 == 'A' || s3 == 'P' || s3 == 'B')){
        if((r1 == r2 && s1 == s2) || (r2 == r3 && s2 == s3) || (r1 == r3 && s1 == s3)){
            printf("Duplicate Piece\n");
            return 0;
        }
        if(r1 > r2){tmp = r1; r1 = r2; r2 = tmp;}
        if(r1 > r3){tmp = r1; r1 = r3; r3 = tmp;}
        if(r2 > r3){tmp = r2; r2 = r3; r3 = tmp;}
        //برای متغیر بعدی چرا نوع متغیر intهست؟
        //چون نتیجه عملگر های منطقی با 0 و 1 است و نوع ان intاست
        int same_sign = (s1 == s2 && s2 == s3);
        int consecutive = ((r3 == r2 + 1 && r2 == r1 + 1) || (r3 == 14 && r2 == 3 && r1 == 2));
        if(consecutive && same_sign){
            puts("Ithacan Parade");
        }else if(r1 == r2 && r1 == r3){
            puts("Three Cyclopes");
        }else if(consecutive){
            puts("Marching Order");
        }else if(same_sign){
            puts("One Banner");
        }else if((r1 == r2 && r1 != r3) || (r2 == r3 && r2 != r1) || (r1 == r3 && r1 != r2)){
            puts("Twin Companions");
        }else{
            printf("Lone Hero: %d\n" , r3);
        }

    }else{
        puts("Invalid Input");
    }
    return 0;
}