#include <stdio.h>
int main()
{
	int k1, k2;
	printf("lutfen dortgenin dik kenarlarinin uzunluklarini giriniz\n");
	scanf("%d %d", &k1,&k2);
	 if(k1==k2)
	 	printf("bu bir karedir\n");
	 else
	 	printf("bu bir dikdortgendir\n");
	return 0;
}
