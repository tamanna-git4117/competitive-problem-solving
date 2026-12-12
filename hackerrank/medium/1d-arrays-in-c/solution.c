#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    int n;
    
    if(scanf("%d", &n)!=1) {
        return 1;
    }

    int *arr=(int *)malloc(n*sizeof(int));

    if(arr==NULL) {
        return 1;
    }

    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    int sum=0;
    
    for(int i=0; i<n; i++) {
        sum+=arr[i];
    }

    printf("%d\n", sum);

    free(arr);
    
    return 0;
}
