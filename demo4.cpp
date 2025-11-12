#include <stdio.h>
#include <string.h>

int main() {
    char name[50] = "demo";  
    char character;         
    int count = 0;

    printf("Nhap 1 ky tu bat ky: ");
    scanf("%c", &character); 

    for (int i = 0; i < strlen(name); i++) {
        if (name[i] == character) { 
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi \"%s\".\n", character, count, name);
    return 0;
}

