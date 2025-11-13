#include <stdio.h>
#include <string.h>

void printCharFrequencies(char str[]) {
    int len = strlen(str);
    
    int visited[len];
    
    for (int i = 0; i < len; i++) {
        visited[i] = 0;
    }

    printf("Ket qua dem tan suat:\n");
    
    for (int i = 0; i < len; i++) {
        
        if (visited[i] == 0) {
            int count = 1;
            
            for (int j = i + 1; j < len; j++) {
                
                if (str[i] == str[j]) {
                    count++;
                    visited[j] = 1; 
                }
            }
            
            printf("%c: %d\n", str[i], count);
        }
    }
}

int main() {
    char str[] = "bcdac";
    
    printf("Chuoi ban dau: %s\n", str);
    
    printCharFrequencies(str);
    return 0;
}
