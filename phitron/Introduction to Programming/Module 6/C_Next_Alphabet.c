#include<stdio.h>
int main(){
    char c;
    scanf("%c", &c);
    char nextChar = c + 1;
    if(nextChar > 'z') {
        nextChar = 'a'; // Wrap around to 'a' if it goes past 'z'
    }
    printf("%c", nextChar);
    return 0;
}