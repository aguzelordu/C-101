#include <stdio.h>
int main()
{
	int temp,i;
	printf("sicakik degerini giriniz\n");
	scanf("%d",&temp);
	 if(temp>=100)
	 printf("gaz haldedir\n");
	 else
	 	if(temp>=0)
	 	printf("sivi haldedir\n");
	 	else
	 	printf("kati haldedir\n");
	return 0;
}
