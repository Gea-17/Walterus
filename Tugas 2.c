// Nama : Walterus Gea
// Nim  : 25208061
// Tugas: 2



#include <stdio.h>

int main() {
    const float PPN = 0.11;  
    float harga1 = 25000;     
    float harga2 = 40000; 
    float harga3 = 50000;     
    int jumlah1 = 3;         
    int jumlah2 = 6;          
    int jumlah3 = 2;       

    float subtotal, diskon = 0.0, pajak, total;

    // Menghitung subtotal
    subtotal = (harga1 * jumlah1) + (harga2 * jumlah2) + (harga3 * jumlah3);

    // Menentukan diskon (10% jika subtotal >= 200000)
    if (subtotal >= 200000.0f) {
        diskon = 0.10f * subtotal;
    }

    // Hitung pajak (11% dari subtotal - diskon)
    pajak = (subtotal - diskon) * PPN;

    // Hitung total akhir
    total = (subtotal - diskon) + pajak;

    
    printf("\n===== HASIL PERHITUNGAN =====\n");
    printf("Subtotal : Rp%.2f\n", subtotal);
    printf("Diskon   : Rp%.2f\n", diskon);
    printf("Pajak    : Rp%.2f\n", pajak);
    printf("Total    : Rp%.2f\n", total);

    return 0;
}