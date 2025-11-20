#include <stdio.h>

int main() {
printf("--------------------------------\n");
    printf("Merhaba Sefa! Linux C ile konuşuyor.\n");
    printf("--------------------------------\n");

    // Biraz işlem yapalım
    int sayi = 5;
    printf("Geri sayım başlıyor:\n");

    for(int i = sayi; i > 0; i--) {
        printf("%d... ", i);
    }

    printf("\nBUM! 🚀\n");
    return 0;
}
