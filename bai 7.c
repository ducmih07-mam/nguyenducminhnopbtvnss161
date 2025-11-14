#include <stdio.h>
#include <string.h>

int main() {
    char str[1000] = "Hello my gmail is test123@gmail.com";
    int i;
    int  letter = 0, number = 0, characters = 0;

    for (i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            letter++;
        } 
        else if (str[i] >= '0' && str[i] <= '9') {
            number++;
        } 
        else if (str[i] != ' ') {
            characters++;
        }
    }

    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", number);
    printf("So ky tu dac biet: %d\n", characters);

    return 0;
}

