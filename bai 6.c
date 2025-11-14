#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, count = 0;

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin); 

    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    for (i = 0; i < len; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}

