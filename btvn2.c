#include<stdio.h>
int main() {
    int x,y;
        printf("nhap x va y\n");
        scanf("%d",&x);
        scanf("%d",&y);
    int tong,hieu,tich;
    float thuong;
    tong=x+y;
    hieu=x-y;
    tich=x*y;
    thuong=x/y;
    printf("tong hai so la %d\n", tong);
    printf("hieu so la %d\n", hieu);
    printf("tich hai so la %d\n", tich);
    printf("thuong hai so la %.2f\n", thuong);

if (x>y) {
    printf("x>y\n");
}else if (x==y) {
    printf("x==y\n");
}else {
    printf("x<y\n");
}

    return 0;
}
