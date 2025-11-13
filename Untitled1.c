#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "Hello world!";
	for(int i = 0;i < strlen(str); i++){
		printf("%c", str[i]);
	}
	printf("\n");
	int length = strlen(str);
	printf("Do dai cua chuoi la: %d", strlen(str));
	printf("\n");
	printf("%s", str);
	return 0;
}
