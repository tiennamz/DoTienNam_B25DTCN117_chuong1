#include<stdio.h>
int main() {
    int a,b;
    printf("nhap a va b\n");
    scanf("%d",&a);
    scanf("%d",&b);
    if (a>0 && b>0) {
        printf("ca a va b deu lon hon 0\n");
    }else {
        printf("ca hai so khong lon hon 0");
    }
    if (a%2==0 || b%2==0) {
        printf("co it nhat 1 gia tri chia het cho 2");
    }else {
        printf("khong so nao chia het cho 2");
    }
    return 0;
}