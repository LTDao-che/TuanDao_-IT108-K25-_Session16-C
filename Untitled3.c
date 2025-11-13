#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "Hello world!";
	for(int i = strlen(str);i > -1; i--){
		printf("%c", str[i]);
	}
	return 0;
}


