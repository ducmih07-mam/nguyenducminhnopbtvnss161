#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int count = 0;

    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    int i;
    int inWord = 0; 

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && inWord == 0) {

            inWord = 1;
            count++;
        } else if (str[i] == ' ') {
            inWord = 0;
        }
    }

    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

