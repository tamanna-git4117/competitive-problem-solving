#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    int n;
    scanf("%d", &n);
    
    // Complete the code to print the pattern.
    
    // Upper half
    for (int i = n; i >= 1; i--) {
        // Left part
        for (int j = n; j > i; j--) {
            printf("%d ", j);
        }
        // Middle part
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", i);
        }
        // Right part
        for (int j = i + 1; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // Lower half
    for (int i = 2; i <= n; i++) {
        // Left part
        for (int j = n; j > i; j--) {
            printf("%d ", j);
        }
        // Middle part
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", i);
        }
        // Right part
        for (int j = i + 1; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    
    return 0;
}
