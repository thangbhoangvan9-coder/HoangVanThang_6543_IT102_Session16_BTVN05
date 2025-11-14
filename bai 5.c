#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int dem = 0;
    int i;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin); 



    if (strlen(str) > 0) {
        dem = 1; 
        for (i = 0; i < strlen(str); i++) {
            if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0') {
                dem++;
            }
        }
    }

    printf("%d\n", dem);

    return 0;
}