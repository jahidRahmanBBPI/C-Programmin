#include<stdio.h>
int main(){
    int tk;
    scanf("%d", &tk);
    if(tk >= 100){
        printf("Burger Khabo");
        if(tk>=200){
            printf(" and pizza khabo");
        }else{
            printf(" but pizza khabo na");
        }
    }else if(tk >= 50){
        printf("Fuchka khabo");
    }else if(tk>=20){
        printf("chingri khabo");
    }else{
        printf("Khabo na");
    }
    return 0;
}