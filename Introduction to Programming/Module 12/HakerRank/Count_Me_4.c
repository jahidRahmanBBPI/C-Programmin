#include<stdio.h>
int main(){
    int n = 26;
    //scanf("%d", &n);
    char a[100000];
        scanf("%s", &a);

    int fre[26] = {0};
    for(int i=0; a[i] != '\0'; i++){
        int val = a[i] - 'a';
        fre[val]++;
    }
    

    for(int i=0; i<26; i++){
        if(fre[i] !=0){
            printf("%c - %d\n",i + 'a',fre[i]);
        }
    }
    return 0;
}