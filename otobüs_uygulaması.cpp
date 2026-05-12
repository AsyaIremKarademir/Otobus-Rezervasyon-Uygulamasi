#include <stdio.h>  

int displayMainMenu() 
{ 
    printf("\n=== Otobus Rezervasyon Sistemi ===\n"); 
    printf("1. Rezervasyon\n"); 
    printf("2. Cikis\n"); 
    printf("Lutfen seceneginizi tuslayiniz: "); 
} 

int displayUserMenu() 
{ 
    printf("\n=== Rezervasyon Menusu ===\n"); 
    printf("1. Sag cam kenari\n"); 
    printf("2. Sag koridor\n"); 
    printf("3. Sol cam kenari\n"); 
    printf("4. Sol koridor\n");
	printf("5.Cikis\n");
    printf("Lutfen seceneginizi tuslayiniz: "); 
}

int sagcamkenari(int dizi1[10],int dizi2[10])
{
int i,a=1,userChoice,cinsiyet,c;
for(i=0;i<10;i++)
{
	printf("\n Sag cam kenari tarafinda %d. siradaki %d numarali koltuk ",a,dizi1[i]);
	a++;
}
printf("\n");
a=1;
for(i=0;i<10;i++)
{
	printf("\n Sag koridor tarafinda %d. siradaki %d numarali koltuk ",a,dizi2[i]);
	a++;
}

printf("\n");
printf("\nRezervasyonlarinizi lutfen sira numarasi belirterek yapiniz.");
printf("\nAyni cinsiyete sahip yolcular yan yana oturamazlar.Lutfen koltuk secimini bu kurala dikkat ederek gerceklestiriniz.");
printf("\nAksi takdirde rezervasyon islemi basarisiz olacaktir.");
printf("\n");
printf("\n -1 ile gosterilen koltuklar erkek yolcular tarafindan rezerve edilmistir.");
printf("\n -2 ile gosterilen koltuklar kadin yolcular tarafindan rezerve edilmistir.");
printf("\n");
printf("Lutfen otobusun sag cam kenari tarafinda rezerve etmek istediginiz koltugun sira numarasini giriniz.");
scanf("%d", &userChoice);
userChoice=userChoice-1;
		if(userChoice>=10)
		{
                printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
	else if(dizi1[userChoice]==-1)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else if(dizi1[userChoice]==-2)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else
	{
		printf("\nCinsiyetiniz erkek ise 1'e kadin ise 2'ye basiniz.");
		scanf("%d",&cinsiyet);
		if(cinsiyet==1)
		{
			dizi1[userChoice]=-1;
		}
		else if(cinsiyet==2)
		{
			dizi1[userChoice]=-2;
		}
		else
		{
			printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
		if(dizi1[userChoice]==-1)
		{
			if(dizi2[userChoice]==-2)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi1[userChoice]=userChoice*4-1;
			}
		}
		else if(dizi1[userChoice]==-2)
		{
			if(dizi2[userChoice]==-1)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi1[userChoice]=userChoice*4-1;
			}
		}
		printf("\nRezervasyon islemi basariyla tamamlandi.\n");
		printf("Ana menuye donuluyor...\n");	
	}
}

void sagkoridor(int dizi2[10],int dizi1[10])
{
int i,a=1,userChoice,cinsiyet,c;
for(i=0;i<10;i++)
{
	printf("\n Sag koridor tarafinda %d. siradaki %d numarali koltuk ",a,dizi2[i]);
	a++;
}
printf("\n");
a=1;
for(i=0;i<10;i++)
{
	printf("\n Sag cam kenari tarafinda %d. siradaki %d numarali koltuk ",a,dizi1[i]);
	a++;
}
printf("\n");
printf("\nRezervasyonlarinizi lutfen sira numarasi belirterek yapiniz.");
printf("\nAyni cinsiyete sahip yolcular yan yana oturamazlar.Lutfen koltuk secimini bu kurala dikkat ederek gerceklestiriniz.");
printf("\nAksi takdirde rezervasyon islemi basarisiz olacaktir.");
printf("\n");
printf("\n -1 ile gosterilen koltuklar erkek yolcular tarafindan rezerve edilmistir.");
printf("\n -2 ile gosterilen koltuklar kadin yolcular tarafindan rezerve edilmistir.");
printf("\n");
printf("Lutfen otobusun sag koridor tarafinda rezerve etmek istediginiz koltugun sira numarasini giriniz.");
scanf("%d", &userChoice);
userChoice=userChoice-1;
		if(userChoice>=10)
		{
                printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
	else if(dizi2[userChoice]==-1)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else if(dizi2[userChoice]==-2)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else
	{
		printf("\nCinsiyetiniz erkek ise 1'e kadin ise 2'ye basiniz.");
		scanf("%d",&cinsiyet);
		if(cinsiyet==1)
		{
			dizi2[userChoice]=-1;
		}
		else if(cinsiyet==2)
		{
			dizi2[userChoice]=-2;
		}
		else
		{
			printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
			if(dizi2[userChoice]==-1)
		{
			if(dizi1[userChoice]==-2)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi2[userChoice]=userChoice*4;
			}
		}
		else if(dizi2[userChoice]==-2)
		{
			if(dizi1[userChoice]==-1)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi2[userChoice]=userChoice*4;
			}
		}
		printf("\nRezervasyon islemi basariyla tamamlandi.\n");
		printf("Ana menuye donuluyor...\n");
	}
}

void solcamkenari(int dizi3[10],int dizi4[10])
{
int i,a=1,userChoice,cinsiyet,c;
for(i=0;i<10;i++)
{
	printf("\n Sol cam kenari tarafinda %d. siradaki %d numarali koltuk ",a,dizi3[i]);
	a++;
}
printf("\n");
a=1;
for(i=0;i<10;i++)
{
	printf("\n Sol koridor tarafinda %d. siradaki %d numarali koltuk ",a,dizi4[i]);
	a++;
}
printf("\n");
printf("\nRezervasyonlarinizi lutfen sira numarasi belirterek yapiniz.");
printf("\nAyni cinsiyete sahip yolcular yan yana oturamazlar.Lutfen koltuk secimini bu kurala dikkat ederek gerceklestiriniz.");
printf("\nAksi takdirde rezervasyon islemi basarisiz olacaktir.");
printf("\n");
printf("\n -1 ile gosterilen koltuklar erkek yolcular tarafindan rezerve edilmistir.");
printf("\n -2 ile gosterilen koltuklar kadin yolcular tarafindan rezerve edilmistir.");
printf("\n");
printf("Lutfen otobusun sol koridor tarafinda rezerve etmek istediginiz koltugun sira numarasini giriniz.");
scanf("%d", &userChoice);
userChoice=userChoice-1;
		if(userChoice>=10)
		{
                printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
	else if(dizi3[userChoice]==-1)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else if(dizi3[userChoice]==-2)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else
	{
		printf("Cinsiyetiniz erkek ise 1'e kadin ise 2'ye basiniz.");
		scanf("%d",&cinsiyet);
		if(cinsiyet==1)
		{
			dizi3[userChoice]=-1;
		}
		else if(cinsiyet==2)
		{
			dizi3[userChoice]=-2;
		}
		else
		{
			printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
				if(dizi3[userChoice]==-1)
		{
			if(dizi4[userChoice]==-2)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi3[userChoice]=userChoice*4-3;
			}
		}
		else if(dizi3[userChoice]==-2)
		{
			if(dizi4[userChoice]==-1)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi3[userChoice]=userChoice*4-3;
			}
		}
		printf("\nRezervasyon islemi basariyla tamamlandi.\n");
		printf("Ana menuye donuluyor...\n");	
	}
}

void solkoridor(int dizi4[10],int dizi3[10])
{
	int i,a=1,userChoice,cinsiyet,c;
for(i=0;i<10;i++)
{
	printf("\n Sol koridor tarafinda %d. siradaki %d numarali koltuk ",a,dizi4[i]);
	a++;
}
printf("\n");
a=1;
for(i=0;i<10;i++)
{
	printf("\n Sol cam kenari tarafinda %d. siradaki %d numarali koltuk ",a,dizi3[i]);
	a++;
}
printf("\n");
printf("\nRezervasyonlarinizi lutfen sira numarasi belirterek yapiniz.");
printf("\nAyni cinsiyete sahip yolcular yan yana oturamazlar.Lutfen koltuk secimini bu kurala dikkat ederek gerceklestiriniz.");
printf("\nAksi takdirde rezervasyon islemi basarisiz olacaktir.");
printf("\n");
printf("\n -1 ile gosterilen koltuklar erkek yolcular tarafindan rezerve edilmistir.");
printf("\n -2 ile gosterilen koltuklar kadin yolcular tarafindan rezerve edilmistir.");
printf("\n");
printf("Lutfen otobusun sol koridor tarafinda rezerve etmek istediginiz koltugun sira numarasini giriniz.");
scanf("%d", &userChoice);
userChoice=userChoice-1;
		if(userChoice>=10)
		{
                printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}
	else if(dizi4[userChoice]==-1)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else if(dizi4[userChoice]==-2)
	{
		printf("\nBu koltuk baskasi tarafindan rezerve edilmistir.");	
	}
	else
	{
		printf("\nCinsiyetiniz erkek ise 1'e kadin ise 2'ye basiniz.");
		scanf("%d",&cinsiyet);
		if(cinsiyet==1)
		{
			dizi4[userChoice]=-1;
		}
		else if(cinsiyet==2)
		{
			dizi4[userChoice]=-2;
		}
		else
		{
			printf( "\nYanitiniz gecersiz.Ana menuye donuluyor...");
		}

		if(dizi4[userChoice]==-1)
		{
			if(dizi3[userChoice]==-2)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi4[userChoice]=userChoice*4-2;
			}
		}
		else if(dizi4[userChoice]==-2)
		{
			if(dizi3[userChoice]==-1)
			{
			printf("Yaninizdaki yolcumuzla aranizdaki cinsiyet farki sebebiyle bu koltugu rezerve edemezsiniz.");
			dizi4[userChoice]=userChoice*4-2;
			}
		}
		printf("\nRezervasyon islemi basariyla tamamlandi.\n");
		printf("Ana menuye donuluyor...\n");	
	}

}

int main()
{
	int dizi1[10]={3,7,11,15,19,23,27,31,35,39};
	int dizi2[10]={4,8,12,16,20,24,28,32,36,40};
	int dizi3[10]={1,5,9,13,17,21,25,29,33,37};
	int dizi4[10]={2,6,10,14,18,22,26,30,34,38};
	while (1) 
	{ 
            displayMainMenu(); 
            int choice; 
            scanf("%d", &choice);
            if (choice == 1) 
			{ 
                char ad[50]; 
                char soyad[50];
				int talebeno;
				
                printf("Ad: "); 
                scanf("%s",&ad); 
                printf("Soyad: "); 
                scanf("%s",&soyad);
				printf("Ogrenci Numarasi: ");
				scanf("%d",&talebeno);
                printf("Giris basarili. Hosgeldin,%d %s %s!\n",talebeno,ad,soyad);  
            }
			else if (choice == 2) { 
                printf("Programdan cikiliyor.\n"); 
                break;  
            } 
            else { 
                printf("\nYanitiniz gecersiz.Ana menuye donuluyor..."); 
            } 
            displayUserMenu(); 
            int userChoice,n=0; 
            scanf("%d", &userChoice); 
  
            switch (userChoice) { 
            case 1:
                sagcamkenari(dizi1,dizi2);
				break;  
            case 2: 
                sagkoridor(dizi2,dizi1); 
                break; 
            case 3: 
                solcamkenari(dizi3,dizi4); 
                break;
			case 4:solkoridor(dizi4,dizi3);
				break;
            case 5: 
                printf("\nAna menuye donuluyor..."); 
                break;	 
            default: 
                printf("\nYanitiniz gecersiz.Ana menuye donuluyor..."); 
        }
	}
}
