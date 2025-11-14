#include <stdio.h>
#include <string.h>

int main() {
    char str[100]; 

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin); 
   	

    printf("Chuoi vua nhap la: %s\n", str);
    printf("Do dai cua chuoi la: %d \n", strlen(str));

    return 0;
}

