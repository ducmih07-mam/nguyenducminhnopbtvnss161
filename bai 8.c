#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int i;
	printf("Moi ban nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    int flag = 1;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            flag = 1; 
        } else {
            if (flag == 1 && str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - ('a' - 'A');
            }
            flag = 0; 
        }
    }
	
    printf("Chuoi sau khi viet hoa la: %s", str);
    return 0;
}

