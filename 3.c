#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char input[1001];
    fgets(input, 1001, stdin);
    input[strcspn(input, "\n")] = 0;
    
    char words[300][71];
    int count = 0;
    
    char *token = strtok(input, " ");
    while(token != NULL && count < 300) {
        strcpy(words[count], token);
        count++;
        token = strtok(NULL, " ");
    }
    
    
    for(int i = 0; i < count; i++) {
        int is_duplicate = 0;
        for(int j = 0; j < i; j++) {
            if(strcmp(words[i], words[j]) == 0) {
                is_duplicate = 1;
                break;
            }
        }
        if(!is_duplicate) {
            if(i > 0) printf(" ");
            printf("%s", words[i]);
        }
    }
    printf("\n");
    
    return 0;
}