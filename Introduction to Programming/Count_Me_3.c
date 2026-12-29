#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    char str[100000];
    int n;
    scanf("%d", &n);
    for(int i = 0; i<n; i++){
        int capAlp = 0, smlAlp = 0, digit =0;
        scanf("%s",&str);
        int len = strlen(str);

        for(int j = 0; j < len; j++){
            if(str[j] >= 'a' && str[j] <= 'z'){
        smlAlp++;
        }else if(str[j] >= 'A' && str[j] <= 'Z'){
        capAlp++;
        }else if(str[j] >= '0' && str[j] <= '9'){
        digit++;
        }
        }

        printf("%d %d %d\n", capAlp, smlAlp, digit);

        
    }
    
    return 0;
}
