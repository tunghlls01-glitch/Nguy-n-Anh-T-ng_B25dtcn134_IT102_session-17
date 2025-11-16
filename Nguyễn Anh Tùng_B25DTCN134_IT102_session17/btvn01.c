#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int len;
    printf("Nhap chuoi: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    str[strcspn(str, "\n")] = '\0';
    len = strlen(str);
    int isPalindrome = 1; 
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0; 
            break;            
        }
    }              
    if (isPalindrome) {
        printf("La palindrome\n");
    } else {
        printf("Khong phai palindrome\n");
    }

    return 0;
}
