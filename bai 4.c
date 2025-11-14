#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Da qua pessi oi";
    char searchValue;
    int count = 0;
    int i;

    printf("Chuoi goc: %s\n", str);
    printf("Moi ban nhap ky tu can tim kiem trong chuoi tren: ");
    searchValue = getchar();               

    for (i = 0; i < (int)strlen(str); i++) {
        if (str[i] == searchValue) {
            count++;
        }
    }

    printf("So lan xuat hien cua ky tu '%c' la: %d\n", searchValue, count);
    return 0;
}

