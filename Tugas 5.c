// Nama : Walterus Gea 
// Nim  : 25208061
// Tugas: 5

#include <stdio.h>

int main() {

    printf ("----------------- \n");
    
    //Input total detik ke Jam, Menit,detik
    
    int totaldetik = 3661;
    int jam , menit, detik; 
    
    jam= totaldetik / 3600;
    totaldetik = totaldetik % 3600;
    menit = totaldetik / 60;
    detik = totaldetik % 60;

    
    printf ("Time: %02d:%02d:%02d \n",jam, menit, detik);
    printf ("Huruf: %d jam, %d menit, %d detik \n",jam, menit, detik);

    return 0;
}