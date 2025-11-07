#include<stdio.h>
#include<math.h>
int main() {
    float x;
    float canBacHai,luyThua;
    printf("nhap so thuc x:");
    scanf("%f",&x);
    canBacHai=sqrt(x);
    luyThua=pow(x,3);
    printf("can bac hai cua x la:%.2f\n",canBacHai);
    printf("luy thua cua x la:%.2f",luyThua);

    return 0;
}