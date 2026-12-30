#include<stdio.h>
    int sum(int num1, int num2){
        int ans = num1 + num2;
        return ans;
    }

    int sub(int num1, int num2){
        int ans = num1 - num2;
        return ans;
    }

    int sum2(int num1, int num2){
        int ans = num1 + num2;
        return ans;
    }

    int main(){
        // int val = sum(-10, 50);
        // int val2 = sub(1000,200);
        // printf("%d %d", val, val2);


        
        int a,b;
        scanf("%d %d", &a, &b);
        int ans = sum(a,b);

        printf("%d", ans);
        return 0;    
    }
    
    
