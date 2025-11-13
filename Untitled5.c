#include<stdio.h>
#include<string.h>
int main(){
	int count = 0;
	
	int isWord = 0;
	char str[] = " Hello wo rl d!";
	int length = strlen(str);
	for(int i = 0;i < length; i++){
		if(str[i] != ' ' && str[i] != '\t' && str[i] != '\n')// find blank space ' ' (\t = press tab)(\n = xuong dong)
		{
			if(isWord == 0){
				count++;
				isWord = 1;
			}
		}else{
			isWord = 0;
		}
	}
	printf("So tu trong chuoi la: %d", count);
	return 0;
}
// quy trinh
// check xem co phai dau cach ko
//ko phai cach ko && check flag
// count++
// dat flag 
// neu la cach cho flag = 0
