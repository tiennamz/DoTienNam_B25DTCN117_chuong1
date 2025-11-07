#include<stdio.h>
int main() {
    int a;
    printf("nhap  so a:");
    scanf("%d", &a);
    float b;
    printf("nhap  so b:");
    scanf("%f", &b);
    char c;
    printf("nhap  so c:");
    scanf(" %c",&c);
    printf("cac gia tri vua nhap la:%d %.2f %c",a,b,c);


    return 0;
}
