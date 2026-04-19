#include <stdio.h>
#include <math.h>
int main()
{
	int a,b,c;
	printf("Lutfen ucgenin kenar uzunluklarini giriniz\n");
	scanf("%d %d %d",&a,&b,&c);
	 	if(a+b<=c || a+c<=b || b+c<=a)
	 	{
	 		printf("bu degerlerde bir ucgen cizilemez\n");
		}
		else if(a==b && a==c)
		{
			printf("ucgen eskenardir");
		}
		else if(a==b && a!=c || a!=b && a==c)
		{
			printf("ucgen ikizkenardir");
		}
		else
		{
			printf("ucgen cesitkenardir");
		}
		return 0;
}
