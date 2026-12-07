
#include <stdio.h>

int main(){
    char urun[30];
    double fiyat;
    float indirim;
    char odeme='.';

    printf("Ürün adı: ");
    scanf("%29s", urun);

    printf("Fiyatı: ");
    scanf("%lf", &fiyat);

    printf("İndirim oranı (%%): ");
    scanf("%f", &indirim);

    printf("Ödeme şekli (N: Nakit, K: Kart): ");
    scanf(" %c", &odeme);

    // Hesaplama
    double indirimTutari = fiyat * indirim / 100;
    double sonFiyat = fiyat - indirimTutari;

    printf("\n--- Fiş ---\n");
    printf("Ürün           : %s\n", urun);
    printf("Fiyat          : %.2f TL\n", fiyat);
    printf("İndirim oranı  : %%%.0f\n", indirim);
    printf("İndirim tutarı : %.2f TL\n", indirimTutari);
    printf("Son fiyat      : %.2f TL\n", sonFiyat);
    printf("Ödeme şekli    : %c\n", odeme);

    return 0;
} 