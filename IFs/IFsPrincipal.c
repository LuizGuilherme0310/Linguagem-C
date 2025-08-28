#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	char ch='S';
	long num=100;
	short int a=3;
	
	if(a>num)
	{
		ch='S';
	}
	
	else
	{
		ch='N';
	}
	if(ch=='N') printf("a e maior que N");
	else printf("a e menor que");	
	
	
	
	
	
	
	return 0;
}
