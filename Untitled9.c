#include<stdio.h>
#include<string.h>
void delete(char str[], char removeChar){
	int i;
	int j =0;
	int len =strlen(str);
	for (i = 0; i < len; i++){
		if(str[i] != removeChar){
			str[j] = str[i];
			j++;
		}
	}
	str[j] = '\0';
}





int main(){
	char letter;
	char str[100] = "Hello world!";
	printf("Nhap vao 1 ky tu muon xoa: ");
    while (getchar() != '\n');
    scanf("%c", &letter);
    delete(str,letter);
		
	printf("%s", str);
	return 0;
}
