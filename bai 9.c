#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "PTIT x RIKKEI";
    char n ;
    int i, j;

    printf("Chuoi ban dau: %s\n", str);

    printf("Nhap ky tu muon xoa: ");
    scanf(" %c", &n); 

    for (i = 0, j = 0; i < strlen(str); i++) {
        if (str[i] != n) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa '%c': %s\n", n, str);

    return 0;
}

