#include <stdio.h>
#include <stdlib.h>
#define NAME_LEN 20

typedef struct
{ 
         int dyil;
        int puan;
        char isim[NAME_LEN]; 
        char soyisim[NAME_LEN];
} OGRENCI; 

void printf_file(char filename[])
{
        int nb,i;
        OGRENCI ogr;
        FILE *fs=fopen (filename,"wb");
        if (fs==NULL)
        {
                printf("not opened\n");
                exit(0);
        }
        
        printf("kac kayit var\n");
        scanf("%d",&nb);
        printf("bilgilerini veriniz\n");
        for (i=0;i<nb;i++)
        {
                scanf("%d %d %s %s",&ogr.dyil,&ogr.puan, ogr.isim, ogr.soyisim);
                fwrite (&ogr,sizeof(ogr),1,fs);        
        }
        fclose(fs);
}

int main()
{
        char filename[20];
        FILE *data_file; 
        OGRENCI ogr;
        printf("dosya ismi veriniz\n");
        scanf( "%s", filename ); 
        printf_file(filename);
        printf("dosya olusturulmustur\n");
        
        return 0;
}




#include <stdio.h>
#include <stdlib.h>
#define NAME_LEN 20

typedef struct
{ 
         int dyil;
        int puan;
        char isim[NAME_LEN]; 
        char soyisim[NAME_LEN];
} OGRENCI; 

void list_file(char filename[])
{
        OGRENCI ogr;
        FILE *fs=fopen (filename,"rb");
        if (fs==NULL)
        {
                printf("not opened\n");
                exit(0);
        }
        printf("\nkisi listesi:\n");
        fread(&ogr,sizeof(OGRENCI),1,fs);
        while(!feof(fs))        //end of file flag okunmadan dosya sonuna geldiðini anlayamaz
        {
        printf("%d %d %s %s\n",ogr.dyil,ogr.puan, ogr.isim, ogr.soyisim);
        fread(&ogr,sizeof(OGRENCI),1,fs);
    }
    fclose(fs);
}

int main()
{
        char filename[20];
        FILE *data_file; 
        OGRENCI ogr;
        printf("dosya ismi veriniz\n");
        scanf( "%s", filename ); 
        list_file(filename);
        printf("dosya olusturulmustur\n");
        
        return 0;
}

