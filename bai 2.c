#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Thien Ly oi";
    
    int i;
    for (i = 0; i < strlen(str); i++) {
        printf("%c", str[i]);
        if (i < strlen(str) - 1) {
            printf(" "); 
    }
	}
    return 0;
}

