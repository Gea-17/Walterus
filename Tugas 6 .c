//Nama : Walterus Gea 
// Nim  : 25208061
// Tugas : No 6



#include <stdio.h>

int main() {
    
    printf("==============================\n");

    float gajiPokok = 2000000;
    float tunjangan = 100000;
    float potongan = 500;
    float gajiKotor, pajak, gajiBersih;

    gajiKotor = gajiPokok + tunjangan;
    pajak =(0.05 * gajiKotor);
    gajiBersih = gajiKotor - pajak - potongan;

    printf("Gaji Pokok : Rp%.2f\n", gajiPokok);
    printf("Tunjangan  : Rp%.2f\n", tunjangan);
    printf("Potongan   : Rp%.2f\n", potongan);
    printf("----------------\n");
    printf("Gaji Kotor : Rp%.2f\n", gajiKotor);
    printf("Pajak (5%) : Rp%.2f\n", pajak);
    printf("Gaji Bersih: Rp%.2f\n", gajiBersih);

    return 0;
}