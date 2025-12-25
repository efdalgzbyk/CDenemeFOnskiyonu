#include<stdlib.h>
#include<stdio.h>

char uzunlukBul(char kel[]){
	
	int i=0;
	while(kel[i] != '\0'){
		i++;
	}
	
	printf("Kelime uzunluðu = %d",i);
	
	
}


void main(){
	char kelime[100];
	printf("Lutfen bir kelime giriniz.");
	scanf("%s",kelime);
	uzunlukBul(kelime);
}
