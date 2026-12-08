    /*
    PENTING!!
    Programnya gak bakal berhenti sampe ada input 0, karena while loopnya bakal terus jalan sampe 
    pilihan = 0. Jadi, kalo mau stop programnya, tinggal input 0 aja.

    Mungkin kalian ada ide lain? 
    */

    #include <iostream>

    int main(){

        int  pilihan = -1;
        int angka1, angka2;

        while (pilihan != 0) /* Loop akan terus berjalan sampai pilihan = 0 */ {
            std::cout << "=========PROGRAM KALKULATOR=========\n";
            std::cout << "1. Penjumlahan\n";
            std::cout << "2. Pengurangan\n";
            std::cout << "3. Perkalian\n";
            std::cout << "4. Pembagian\n";
            std::cout << "5. Module\n";
            std::cout << "0. Keluar\n";
            std::cout << "====================================\n";
            std::cout<< "Pilih operasi (0-5): ";
            std::cin >> pilihan;

            if (pilihan >= 1 && pilihan <= 5)
            {
            std::cout<< "Masukkan angka pertama: ";
            std::cin >> angka1;
            std::cout<< "Masukkan angka kedua: ";
            std::cin >> angka2;
            }

            switch (pilihan){
                case 1: std::cout << "Hasil penjumlahan : " << angka1 + angka2 << "\n"; break;
                case 2: std::cout << "Hasil pengurangan : " << angka1 - angka2 << "\n"; break;
                case 3: std::cout << "Hasil perkalian : " << angka1 * angka2 << "\n"; break;
                case 4:
                if (angka2 != 0) {
                    std::cout << "Hasil pembagian : " << angka1 / angka2 << "\n";
                } else {
                    std::cout << "Error: Pembagian oleh nol tidak diperbolehkan.\n";
                }
                break;
                case 5: if (angka2 != 0) {
                    int sisa = angka1 % angka2;
                    if (sisa % 2 == 0) {
                    std::cout << "Hasil module : " << sisa << " bilangan genap\n";
                    } else {
                    std::cout << "Hasil module : " << sisa << " bilangan ganjil\n";
                    }
                } else {
                    std::cout << "Error: Module oleh nol tidak diperbolehkan.\n";
                }
                break;
                case 0: std::cout << "Keluar dari program.\n"; break;
                default: std::cout << "Pilihan tidak valid. Silakan pilih antara 0-5.\n"; break;
            }

        }
    }

    /* Uhh... ini cukup atau enggak? kan cuma wajib ada perulangan, 
    percabangan sama pake bahasa C++, atau ada syarat lain yang aku gak denger? 
    bilang aja di grup */ 