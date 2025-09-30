// Nama : Walterus Gea 
// Nim  : 25208061
// Tugas: 3

#include <stdio.h>
#define PI 3.1416   // Konstanta PI

int main() {
    float jari_jari = 10;
    float tinggi = 15;

    float keliling, luas, volume;

    // Rumus dasar
   keliling = PI * jari_jari;
   luas = PI * jari_jari * jari_jari;
  volume = PI * jari_jari * jari_jari * tinggi;

    // Tampilkan hasil
    printf("===== HASIL PERHITUNGAN LINGKARAN & TABUNG =====\n");

    printf("Keliling  : %.2f \n", keliling);
    printf("Luas      : %.2f \n", luas);
    printf("Volume    : %.2f \n", volume);


    return 0;
}