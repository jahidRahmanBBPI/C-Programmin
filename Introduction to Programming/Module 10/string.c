#include<stdio.h>
int main(){
    char a[4];
    //scanf("%s", &a);// scanf space ar por ar input nai na.
    fgets(a,25, stdin);
    printf("%s",a);

    
    // for(int i = 0; i<4; i++){
    //     scanf("%c", &a[i]);
    // }
    // for(int i = 0; i<4; i++){
    //     printf("%c\n",a[i]);
    // }
    return 0;
}