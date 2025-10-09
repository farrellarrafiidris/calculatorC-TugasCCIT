#include <stdio.h>
#include <stdlib.h>

// Penjumlahan function
void penjumlahan() {
  while(1) {
    //Variabel
    int ang1, ang2, hasil, pilihan;

    //Menu Penjumlahan
    printf("\n====Penjumlahan====");
    printf("\n1.Hitung Penjumlahan");
    printf("\n2.Kembali ke menu");

    printf("\n");
    
    //Menyimpan Input
    printf("\nPilih: ");
    scanf("%d", &pilihan);
 
    //Logic
    if(pilihan == 1) {
      printf("Masukkan dua angka: ");
      scanf("%d %d", &ang1, &ang2);
      hasil = ang1 + ang2;
      printf("Hasil: %d\n", hasil);
    } else if (pilihan == 2) {
      break;
    } else {
      printf("Tidak valid");
    }
  }
}

void pengurangan() {
    while(1) {
    //Variabel
    int ang1, ang2, hasil, pilihan;

    //Menu Pengurangan
    printf("\n====Pengurangan====");
    printf("\n1.Hitung Pengurangan");
    printf("\n2.Kembali ke menu");

    printf("\n");
    
    //Menyimpan Input
    printf("\nPilih: ");
    scanf("%d", &pilihan);

    //Logic
    if(pilihan == 1) {
      printf("Masukkan dua angka: ");
      scanf("%d %d", &ang1, &ang2);
      hasil = ang1 - ang2;
      printf("Hasil: %d\n", hasil);
    } 
    else if (pilihan == 2) {
      break;
    } 
    else {
      printf("Tidak valid");
    }
  }
}

void perkalian() {
    while(1) {
    //Variabel
    int ang1, ang2, hasil, pilihan;

    //Menu Perkalian
    printf("\n====Perkalian====");
    printf("\n1.Hitung Perkalian");
    printf("\n2.Kembali ke menu");

    printf("\n");
    
    //Menyimpan Input
    printf("\nPilih: ");
    scanf("%d", &pilihan);

    //Logic
    if(pilihan == 1) {
      printf("Masukkan dua angka: ");
      scanf("%d %d", &ang1, &ang2);
      hasil = ang1 * ang2;
      printf("Hasil: %d\n", hasil);
    } else if (pilihan == 2) {
      break;
    } else {
      printf("Tidak valid");
    }
  }
}

void pembagian() {
    while(1) {
    //Variabel
    int ang1, ang2, hasil, pilihan;

    //Menu Pembagian
    printf("\n====Pembagian====");
    printf("\n1.Hitung Pembagian");
    printf("\n2.Kembali ke menu");

    printf("\n");
    
    //Menyimpan Input
    printf("\nPilih: ");
    scanf("%d", &pilihan);

    //Logic
    if(pilihan == 1) {
      printf("Masukkan dua angka: ");
      scanf("%d %d", &ang1, &ang2);
      hasil = ang1 / ang2;
      printf("Hasil: %d\n", hasil);
    } else if (pilihan == 2) {
      break;
    } else {
      printf("Tidak valid");
    }
  }
}



//Main function
int main() {
  // Variabel
  int pilihan;

  while(1){
    //Menu
    printf("\n===== MENU =====");
    printf("\n1. Penjumlahan");
    printf("\n2. Pengurangan");
    printf("\n3. Perkalian");
    printf("\n4. Pembagian");
    printf("\n5. Keluar");

    printf("\n");
    
    //Menyimpan Input
    printf("\nPilih Angka:");

    // Cek input valid atau tidak
    if (scanf("%d", &pilihan) != 1) {
      printf("\nInput tidak valid! Harap masukkan angka.\n");
      while (getchar() != '\n'); // bersihkan buffer
      continue; // balik ke awal loop
    }


    //Pilihan action
    switch(pilihan){
      case 1: penjumlahan(); break;
      case 2: pengurangan(); break;
      case 3: perkalian(); break;
      case 4: pembagian(); break;
      case 5: printf("Keluar program...\n"); exit(0);
      
      default:printf("\nPilihan tidak valid!") ;
    }

  }
  return 0;
}
