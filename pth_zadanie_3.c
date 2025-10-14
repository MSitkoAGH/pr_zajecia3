#include<stdlib.h>
#include<stdio.h>
#include<pthread.h>
#include <unistd.h>

int zmienna_wspolna=0;



void * zadanie_watku (void * arg_wsk)
{
	
	zmienna_wspolna++;
	printf("\twatek potomny: zmiana wartosci zmiennej wspolnej\n");
	return(NULL);
}

int main()
{
	pthread_t tid;
	pthread_attr_t attr;
	void *wynik;
	int i;


	pthread_create(&tid, NULL, zadanie_watku, NULL);
	pthread_join(tid, NULL);

	
	printf("\twatek glowny: koniec pracy\n");
	pthread_exit(NULL); 
}


