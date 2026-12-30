#include<stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int M1, M2, D;
    int nd[n];
    for(int i = 0; i<n; i++){
        scanf("%d %d %d", &M1, &M2, &D);
        int tnd = (M1*D)/(M1+M2);
        nd[i] = D-tnd;
    }

    for(int i = 0; i<n; i++){
        printf("%d\n", nd[i]);
    }

    return 0;
}