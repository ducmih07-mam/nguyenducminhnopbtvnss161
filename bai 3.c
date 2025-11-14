#include<stdio.h>
#include<string.h>

int main (){
	char str[100] = "Hello";
	int length = strlen(str);
	printf ("Chuoi ban dau la : %s \n",str);
	
	printf("Chuoi dao nguoc la:");
	int i;
	for ( i = length; i >= 0; i--){
		printf("%c",str[i]);
	}
	printf("\n");
	return 0;
}
