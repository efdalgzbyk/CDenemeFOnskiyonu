#include<stdlib.h>
#include<stdio.h>

int Tekcift(int x){
	
	if(x % 2 == 0){
		printf("Sayi ciftdir.");
	}else{
		printf("Sayi tek sayidir.");
	}
	
	return x;
}

void main(){
	
	int sayi;
	printf("Lutfen bir sayi giriniz.");
	scanf("%d",&sayi);
	Tekcift(sayi);
	
}
