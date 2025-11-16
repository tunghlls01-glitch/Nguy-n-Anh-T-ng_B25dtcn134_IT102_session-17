#include<stdio.h>

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char ch;
    char result[100];
    int j = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ch && str[i] != ch + 32 && str[i] != ch - 32){ 
            result[j++] = str[i];
        }
    }

    result[j] = '\0'; 

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, result);

    return 0;
}
