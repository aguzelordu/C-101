#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c,delta;
    float x1,x2;
    printf("Denklemin katsayilarini sirasiyla giriniz\n");
    scanf("%d %d %d", &a,&b,&c);
    delta=b*b-4*a*c;
    if(delta>0)
    {
               x1=(float)(-b-sqrt(delta))/2*a;
               x2=(float)(-b+sqrt(delta))/2*a;
               printf("kok1:%f kok2:%f",x1,x2);
    }
    else;
    {
         if(delta==0)
         {
           x1=(float)-b/2*a;
           printf("cift katli kok:%f\n",x1);
           }
          else
            printf("gercek kok yoktur");
            }
   return 0;
}          
