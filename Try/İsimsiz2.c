#include<stdlib.h>
#include<stdio.h>

int Topla(int x){
	  
	  int toplam;
	  int sayi;
	  int i;
	  
	  for(i=0;i<5;i++){
	  	printf("Lutfen bir sayi giriniz =");
	  	scanf("%d",&sayi);
	  	toplam +=sayi;
	  }
	  toplam /=5;
	  return toplam;	
}


void main(){
	int toplam;
	printf("Sonuc = %d",Topla(toplam));
	
}
