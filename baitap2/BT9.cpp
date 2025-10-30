#include <stdio.h>
#include <string.h>

void daoNguocChuoi(char *str) {
    int left = 0;
    int right = strlen(str) - 1;
    char temp;

    while (left < right) {
        temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s);  

    daoNguocChuoi(s);

    printf("Chuoi dao nguoc: %s\n", s);
    return 0;
}

