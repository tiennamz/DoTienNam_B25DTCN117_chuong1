#include<stdio.h>
int main() {
    int x;
    printf("nhap so thuc x:");
    scanf("%d",&x);
   //tang
     int countI=0;
    for (int i=0;i<x;i++) {
        countI++;
    }
printf("counter=%d\n",countI);
    //giam
    int countD=0;
    for (int i=0;i<x;i++) {
        countD--;
    }
    printf("counter=%d",countD);

}