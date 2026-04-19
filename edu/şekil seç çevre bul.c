#include <stdio.h>
int main()
{
	int kensay,k1,k2,k3,c,x;
	printf("lutfen bir ucgen dikdortgen veya kareden birini seciniz}\n");
	printf("lutfen kenar sayisini seciniz\n");
	scanf("%d",&kensay);
	 	if(kensay==3)
		{
	   		printf("ucgenin kenar uzunluklarini giriniz\n");
	   		scanf("%d %d %d",&k1,&k2,&k3);
	    	c=k1+k2+k3;
		}
		else if(kensay==4)
		{
			printf("kare ise 1'e dikdortgen ise 2'ye basiniz\n");
			scanf("%d",&x);
			if(x==1)
			{
				printf("karenin bir kenari uzunlugunu giriniz\n");
				scanf("%d",&k1);
				c=k1*4 ;	
			}
			else if(x==2)
			{
				printf("dikdortgenin farkli kenar uzunluklarini giriniz\n");
				scanf("%d %d",&k1,&k2);
				c=(k1+k2)*2 ;
			}
			else
			{
				printf("lutfen 1 veya 2 ye basiniz\n");
			}
		}
		else
		{
			printf("lutfen bir dortgen ya da ucgen seciniz");
		}
		printf("cevre= %d",c);
}
