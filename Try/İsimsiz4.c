#include<stdlib.h>
#include<stdio.h>
#include<math.h>

int Asal(int x){
	if(x == 2 ){
		printf("Sayi Asaladir.\n");
		Armstrong(x);
	}else if(x % 2 !=0){
		printf("Sayi Asaladir.\n");
		Armstrong(x);
	}else{
		printf("Sayi asal sayi degildir.\n");
		Armstrong(x);
	}
}

int Armstrong (int x){
	
	int kalan;
	int i;
	int count;
	int toplam =0;
	
	for(i=1;i<x;i++){
		x/=10;
		count++;
	}
	
	for(i=1;10<=x;i++){
		kalan =0;
		kalan = x%10;
		toplam += pow(kalan,count);
	}
	if(x == toplam){
		printf("Sayi amstong sayidir.\n");
		
	}else{
		printf("Sayi armstong sayi degildir.\n");
	}
	
}

void main(){
	
	int sayi;
	printf("Lutfen bie sayi giriniz.");
	scanf("%d",&sayi);
	Asal(sayi);
	
	
}

