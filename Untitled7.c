#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	int alphacount = 0;
	int digitscount = 0;
	int count = 0;
	char str[] = "Hello my gmail is test123@gmail.com";
	int length = strlen(str);
	for(int i = 0;i < length; i++){
		if(isalpha(str[i])){
			alphacount++;
		}else if(isdigit(str[i])){
			digitscount++;
		}else{
			count++;
		}
	}
	printf("So ky tu la chu cai: %d \n", alphacount);
	printf("So ky tu la chu so: %d \n", digitscount);
	printf("So ky tu dac biet: %d", count);
	return 0;
}
//isspace danh co chi tinh dau cach
