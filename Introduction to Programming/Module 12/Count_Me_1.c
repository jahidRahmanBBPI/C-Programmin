#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, n2 = 0, n3 = 0;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i<n; i++){
        if(arr[i] % 2 == 0){
            //printf("%d", arr[i]);
            n2++;
        } 
        else if(arr[i] % 3 == 0){
            //printf("%d", arr[i]);
            n3++;
        }
    }
    
    printf("%d ", n2);
    printf("%d", n3);
    return 0;
}
