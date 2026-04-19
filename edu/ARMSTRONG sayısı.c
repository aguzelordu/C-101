#include <stdio.h>
int main()
{
    char a;
	int num,birler,onlar,yuzler,kuptoplam;
    printf("uc basamakli bir sayi veriniz\n");
    scanf("%d,%s",&num,a);
     yuzler=num/100;
     onlar=(num-yuzler*100)/10;
     birler=num%10;
     kuptoplam=birler*birler*birler+onlar*onlar*onlar+yuzler*yuzler*yuzler;
    if (num==kuptoplam)
      printf("Armstrong sayisidir\n");
    else
      printf("Armstrong sayisi degildir\n");
    return 0;
}
