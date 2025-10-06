#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    int x[1000];
    for(int i = 0; i < n; i++) {
        scanf("%d", &x[i]);
    }
    
    int max = 0;
    for(int i = 0; i < n; i++) {
        if(x[i] > max) {
            max = x[i];
        }
    }
    
    int count = 0;
    int days[1000];
    for(int i = 0; i < n; i++) {
        if(x[i] == max) {
            days[count] = i + 1;
            count++;
        }
    }
    
    long long total = 0;
    for(int i = 0; i < n; i++) {
        total += x[i];
    }
    
    double percentage = (double)(max * count) / total * 100.0;
    
    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days : ");
    for(int i = 0; i < count; i++) {
        printf("%d", days[i]);
        if(i < count - 1) {
            printf(" ");
        }
    }
    printf("\n");
    printf("Percentage : %.3f%%\n", percentage);
    
    return 0;
}