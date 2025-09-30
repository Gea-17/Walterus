//Nama : Walterus Gea 
// Nim  : 25208061
// Tugas: 4


#include <stdio.h>

int main() {

    printf("==========================\n");
    // ====Nilai VARIABEL =====
    float Nilai1 = 85,Nilai2 = 55, Nilai3 = 95;
    float rata, max, min;
    
    // Menghitung Nilai Rata, Max, Min.
    rata = (Nilai1 + Nilai2 +Nilai3) / 3;
    
    // Mencari Nilai Max
    max = Nilai1;
    if (Nilai2 > max) max = Nilai2;
    if (Nilai3 > max) max = Nilai3;
    
    // Mencari Nilai Min
    min = Nilai1;
    if (Nilai2 < min) min = Nilai2;
    if (Nilai3 < min) min = Nilai3;
    
    
    printf("Nilai Ujian: %.2f, %.2f, %.2f\n", Nilai1, Nilai2, Nilai3);
    printf("Rata-rata : %.2f\n", rata);
    printf("Minimum   : %.2f\n", min);
    printf("Maksimum  : %.2f\n", max);
    
    if (rata >= 60)
        printf("Status    : LULUS\n");
    else
        printf("Status    : TIDAK LULUS\n");

    return 0;
}