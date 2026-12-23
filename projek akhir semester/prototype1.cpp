#include <iostream>
#include <string>

bool Login(){
    std::string pinBenar = "1111";
    std::string pinInput;
    int percobaan = 0;
    const int max = 3;

    while (percobaan < max) {

        std::cout << "Masukkan PIN anda : ";
        std::cin >> pinInput;

        if(pinInput == pinBenar) {
            std::cout << "Login berhasil!" <<std::endl;
            return true;
        } else{
            std::cout << "PIN salah!" << std::endl;
            percobaan++;
            std::cout << "Sisa percobaan : " << (max - percobaan) << std::endl;
        }
    }    
}

void Admin(){
    int pilihan;
    std::cout <<"===========|MENU ADMIN|============" << std::endl;
    std::cout << "1. Tambah data karyawan \n2.Tambah karyawan \n3. Atur jadwal shift \n 4. Lihat jadwal mingguan \n 5. Proses pengajuan \n 6. Laporan jam kerja dan gaji \n 0. Logout" << std::endl;
    std::cout <<"===================================" << std::endl;
    std::cout << "Masukkan pilihan anda : ";
    std::cin >> pilihan;
}

int main() {
    
   if(!Login()){
    return 0;
   };
   Admin();
   
   std::cout << "Selamat datang di aplikasi! [placeholder]" << std::endl;
}