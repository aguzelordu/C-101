#include <stdio.h>
#include <math.h>
int main()
{
	int m,x,y,kalan,adet,toplam;
	printf("Lutfen duvar uzunlugunu, pencere uzunlugunu ve pencereler arasi uzakligi sirasi ile giriniz\n");
	scanf("%d %d %d",m,y,x);
	 toplam=x+y ;
	 kalan=m % toplam;
	 adet=(m-kalan)/toplam;
		if(kalan>=y)
		{
			adet=adet+1;
		}
		printf("pencere adedi=%d",&adet);
		
	return 0;	
	
}
