//Farbod Kebari.405107025
#include <stdio.h>
#include <math.h>

int main(void) {
    long long k;
    long long x1, y1, x2, y2;
    long long xc, yc, r;
    if(scanf("%lld", &k) != 1){
        return 0;
    }
    if(scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2) != 4){
        return 0;
    }
    if(scanf("%lld %lld %lld", &xc, &yc, &r) != 3){
        return 0;
    }
    long long A, B, C, D, dx, dy, fx, fy, n1, n2;
    fx = x1 - xc;
    fy = y1 - yc;
    dx = x2 - x1;
    dy = y2 - y1;
    A = (dx * dx) + (dy * dy);
    B = (dx * fx) + (dy * fy);
    C = fx * fx + fy * fy - r * r;
    D = B * B - A * C;
    long long keep1 = 0, keep2 = 0;
    long long ax = 0, ay = 0, bx = 0, by = 0, tmp;
    if(D >= 0){
        long long s = (long long)(sqrt((double)D) + 0.5);
        n1 = -B - s;
        n2 = -B + s;
        if(k == 0){
            keep1 = 1;
            keep2 = 1;
        }else if(k == 1){
            keep1 = (n1 >= 0);
            keep2 = (n2 >= 0);
        }
        else{
            keep1 = (n1 >= 0 && n1 <= A);
            keep2 = (n2 >= 0 && n2 <= A);
        }
        if(D == 0){
            keep2 = 0;
        }
        if(keep1){
            ax = x1 + (n1 * dx) / A;
            ay = y1 + (n1 * dy) / A;
        }
                if(keep2){
            bx = x1 + (n2 * dx) / A;
            by = y1 + (n2 * dy) / A;
        }
    }
    if(keep1 && keep2){
        if(ax > bx || (ax == bx && ay > by)){
            tmp = ax; ax = bx; bx = tmp;
            tmp = ay; ay = by; by = tmp;
        }
        printf("%lld %lld\n%lld %lld\n", ax, ay, bx, by);
    }else if(keep1){
        printf("%lld %lld\n", ax, ay);
    }else if(keep2){
        printf("%lld %lld\n", bx, by);
    }else{
        printf("no intersection\n");
    }
    return 0;
}