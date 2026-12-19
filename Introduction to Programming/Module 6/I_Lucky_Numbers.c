#include<stdio.h>
int main(){
    int N = 0;
    scanf("%d", &N);

    int n = N / 10;
    int n2 = N%10;
    if (n2 == 0){
        printf("YES");
    }
    else if(n % n2 == 0){
        printf("YES");
    }else if(n2 % n == 0){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}
