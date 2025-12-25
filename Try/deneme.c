#include<stdlib.h>
#include<stdio.h>


int kare(int x){
	return x*x; 
}

void main(){
	
	int x;
	
	printf("Lutfen bir sayi giriniz.");
	scanf("%d",&x);
	
	printf("sonuc = %d",kare(x));
}
