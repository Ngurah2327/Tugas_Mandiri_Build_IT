#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    int width = 2 * (n-1) - 1;
    for(int i=1; i<=n-1; i++) {
        int stars = 2*i - 1;
        int spaces = (width - stars) / 2;
        for(int j=0; j<spaces; j++) printf(" ");
        for(int j=0; j<stars; j++) printf("*");
        printf("\n");
    }

    int trunk_width = 1;
    int spaces = (width - trunk_width) / 2;
    for(int j=0; j<spaces; j++) printf(" ");
    printf("*\n");
    
    return 0;
}
