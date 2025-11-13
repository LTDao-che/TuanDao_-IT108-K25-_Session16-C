#include<stdio.h>
#include<string.h>
#include<ctype.h> //dung cho toupper() [bien ky tu thuong thanh ky tu in hoa con lai thi giu nguyen]
int main(){
	
	char str[] = "hello world!";
	int length = strlen(str);
	for(int i = 0;i < length; i++){
		if(i == 0 || str[i-1] == ' '){
			if(isalpha(str[i])){
				str[i] = toupper(str[i]);
			}
		}
}
	
	printf("%s", str);
	return 0;
}
