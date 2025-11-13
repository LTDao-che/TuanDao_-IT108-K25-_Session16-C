#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	int count = 0;
	char str[] = " Hello  66wo9rl8d!";
	int length = strlen(str);
	for(int i = 0;i < length; i++){
		if(isalpha(str[i])){
			count++;
		}
	}
	printf("So ky tu la chu cai trong chuoi la: %d", count);
	return 0;
}
