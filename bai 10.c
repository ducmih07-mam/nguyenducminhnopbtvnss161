#include<stdio.h>
#include<string.h>


void countChar(char str[], int n){
	int character[200];
	int i;
	for ( i = 0 ;i < 200; i++){
		character[i] = 0;
	}
	for(i = 0 ; i < n; i++){
		character[str[i]]++;
	}
	for (i = 0 ; i < 200; i++){
		if (i== ' '){
			continue;
		}
		if (character[i]> 0){
			printf("%c : %d \n",i, character[i]);
		}
	}
}
int main (){
	char str[] = "Tran Giang Long";
	countChar(str,strlen(str));
	
	return 0;
}
