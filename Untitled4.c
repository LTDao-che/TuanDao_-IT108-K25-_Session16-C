#include<stdio.h>
#include<string.h>
int main(){
	int count = 0;
	char letter;
	char str[] = "Hello world!";
	printf("Nhap vao 1 ky tu muon tim: ");
	scanf("%s", &letter);
	for(int i = 0;i < strlen(str); i++){
		if(str[i] == letter){
			count++;
		}
	}
	printf("So lan xuat hien cua ky tu do la: %d", count);
	return 0;
}
