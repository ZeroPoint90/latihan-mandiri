#include <iostream>

void tampilkanMenu() {
    std::cout << "=========PROGRAM KALKULATOR=========\n";
    std::cout << "1. Penambahan\n";
    std::cout << "2. Pengurangan\n";
    std::cout << "3. Perkalian\n";
    std::cout << "4. Pembagian\n";
    std::cout << "5. Module\n";
    std::cout << "0. Keluar program\n";
    std::cout << "====================================\n";
    std::cout << "pilih menu : ";
}

int tambah(int a, int b) {
    return a + b;
} 

int kurang(int a, int b) {
    return a - b;
} 

int kali(int a, int b) {
    return a * b;
} 

int bagi(int a, int b) {
    if (b != 0) {
        std::cout << "hasil pembagian : " << a / b << std::endl; 
    } else {
        std::cout << "ПОШЁЛ НА ХУЙ!!!" << std::endl;
    }
} 

int mod(int a, int b) {
    if (b != 0) {
        int sisa = a % b;
        if (sisa % 2 == 0) {
            std::cout << "hasil Module adalah : " << sisa << std::endl;
        } else {
            std::cout << "золотая вставка" << std::endl;
        }
    }
}

int main() {
    int pilihan = -1;
    int angka1, angka2;

    while (pilihan != 0){
    tampilkanMenu() ;
    std::cin >> pilihan;

        if (pilihan >= 1 && pilihan <= 5) {
            std::cout << "Masukkan angka pertama : ";
            std::cin >> angka1;

            std::cout << "Masukkan angka kedua : ";
            std::cin >> angka2;
        }

        switch (pilihan){
            case 1: std::cout << "Hasil penambahan : " << tambah(angka1, angka2) << std::endl ; break;
            case 2: std::cout << "Hasil Pengurangan: " << kurang(angka1, angka2) << std::endl ; break;
            case 3: std::cout << "Hasil perkalian : " << kali(angka1, angka2) << std::endl ; break;
            case 4: std::cout << "Hasil pembagian: " << bagi(angka1, angka2) << std::endl ; break;
            case 5: std::cout << "Hasil Module: " << mod(angka1, angka2) << std::endl ; break;
            case 0: std::cout << "keluar program : " << std::endl ; break;
            default: std::cout << "pilihan gak valid : " << std::endl; break;
        }
    }

    return 0;
}
// using namespace std;

// int maks (int num1, int num2);

// int main() {

//     int a=1000;
//     int b=1000;
//     int ret;

//     ret= maks (a, b);
//     cout<<"Nilai Tertinggi Adalah : "<<ret<<endl;

//     return 0;

// }


//     int maks (int num1, int num2)
// {
//     int hasil;

//      if (num1>num2) {
//         hasil=num1;
//      } else if (num2 > num1){
//         hasil=num2;
//      } else {cout << "angkanya sama kocak, |-_-|\n";}
//      return hasil;
// }