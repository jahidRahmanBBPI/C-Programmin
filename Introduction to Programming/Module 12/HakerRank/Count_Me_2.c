#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    char s[100000];
    int con = 0;
    scanf("%s", &s);
    int length = strlen(s);
    //printf("%d", length);
    // printf("%s", s);
    for(int i = 0; i<length; i++){

        if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u'){
            con++;
        }
    }
    printf("%d", con);
    return 0;
}
