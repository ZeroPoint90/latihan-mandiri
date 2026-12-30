#include <iostream>
#include <string>
#include <conio.h>
#include <cstdlib>
#include <fstream>
    using namespace std;

        bool login() {
            string pin = "";
            char ch;
            int batasCoba = 3;

                while (batasCoba > 0) {
                    cout << "masukkan pin " << batasCoba << "x percobaan: ";
                    pin.clear();


                    while (true) {
                        ch = _getch();
                        if (ch == 13 || ch == 10 ) {
                            break;
                        } else if (ch == 8) {
                            if (!pin.empty()) {
                                pin.pop_back();
                                cout << "\b \b";
                            }
                        } else {
                            pin += ch;
                            cout << "*";
                        }
                    }
                    cout << endl;

                    if (pin == "1234") {
                        return true;
                    } else {
                        batasCoba--;
                        if (batasCoba > 0) {
                            cout << "pin salah. coba lagi." << endl;
                        }
                    }
                }
                cout << "akses ditolak. kesempatan habis." << endl;
            return false;
        }

        void statusKamar(){
            ifstream file("status.txt");//membuka file status.txt untuk membaca status kamar
            string status;
            int kamar = 1;

            while(getline(file, status)){
                cout << "status kamar ke " << kamar << ": " << status << endl;
                kamar++; 
            }
            file.close();
        }



        void kamar() {
            
            string status[3]; // Array untuk menyimpan status kamar (kosong atau terisi)

            ofstream file("status.txt");
            cout << "Masukkan status kamar (kosong/terisi):" << endl;
            for (int i = 0; i < 3; i++) {
                cout << "Kamar " << i + 1 << ": ";
                cin >> status[i];
                file << status[i] << endl; // Menyimpan status kamar ke file
            }
            file.close();

        }


        void kamar01() {
                ofstream file("kamar01.txt");
                file << "kamar 01 berisi perlengkapan" << endl;
                file << "seperti :" << endl;
                file << "1. kasur" << endl;
                file << "2. lemari" << endl;
                file << "3. meja" << endl;
                file << "4. kursi" << endl;               
                file << "5. free Wifi" << endl;
                file << "dan include fasilitas kamar mandi dalam" << endl;
                file << "dengan biaya sewa 1.300.000/bulan" << endl;               
                file.close();

                ifstream readFile("kamar01.txt");
                string baris;

                while(getline(readFile, baris)){
                    cout << baris <<endl;
                }

                readFile.close();
            }
            void kamar02() {
                ofstream file("kamar02.txt");
                file << "kamar 02 berisi perlengkapan" << endl;
                file << "seperti :" << endl;
                file << "1. kasur" << endl;
                file << "2. lemari" << endl;
                file << "3. meja" << endl;
                file << "4. kursi" << endl;
                file << "5. AC" << endl;
                file << "6. free Wifi" << endl;
                file << "dan include fasilitas kamar mandi dalam" << endl;
                file << "dengan biaya sewa 2.000.000/bulan" << endl;
                file.close();

                ifstream readFile("kamar02.txt");
                string baris;

                while(getline(readFile, baris)){
                    cout << baris <<endl;
                }

                readFile.close();

            }
            void kamar03() {
                ofstream file("kamar03.txt");
                file << "kamar 03 berisi perlengkapan" << endl;
                file << "seperti :" << endl;
                file << "1. kasur" << endl;
                file << "2. lemari" << endl;
                file << "3. meja" << endl;
                file << "4. kursi" << endl;
                file << "5. kipas angin" << endl;
                file << "6. free Wifi" << endl;
                file << "dan include fasilitas kamar mandi dalam" << endl;
                file << "dengan biaya sewa 1.500.000/bulan" << endl;
                file.close();

                ifstream readFile("kamar03.txt");
                string baris;

                while(getline(readFile, baris)){
                    cout << baris <<endl;
                }

                readFile.close();
            }


        void biaya() {
            int pilhah_kamar;
            cout << "pilih kamar untuk melihat biaya sewa:" << endl;
            cout << "1. Kamar 01" << endl;
            cout << "2. Kamar 02" << endl;
            cout << "3. Kamar 03" << endl;
            cout << "Pilih (1-3): ";
            cin >> pilhah_kamar;

            switch (pilhah_kamar) {
                case 1:
                system("cls");
                    kamar01();
                    break;
                case 2:
                system("cls");
                    kamar02();                    
                    break;
                case 3:
                system("cls");
                    kamar03();
                    
                    break;
                default:
                    cout << "Pilihan tidak valid!" << endl;
                    break;
            }
            // Logika untuk menampilkan informasi biaya
        }

        void menu() {
            int pilihan;
            do {
                system("cls");
                cout << "==== MENU UTAMA ====\n";
                cout << "1. Perbarui status Kamar\n";
                cout << "2. Cek Biaya\n";
                cout << "3. Cek Status Kamar\n";
                cout << "4. Keluar Program\n";
                cout << "Pilih (1-4): ";
                cin >> pilihan;

                switch (pilihan) {
                    case 1:
                        kamar();
                        cout << "Tekan Enter untuk kembali...";
                        cin.ignore();
                        cin.get();
                        break;
                    case 2:
                        biaya();
                        cout << "Tekan Enter untuk kembali...";
                        cin.ignore();
                        cin.get();
                        break;
                    case 3:
                        statusKamar();
                        cout << "Tekan Enter untuk kembali...";
                        cin.ignore();
                        cin.get();
                        break;
                    case 4:
                        cout << "\nKeluar dari program...\n";
                        break;
                    default:
                        cout << "\nPilihan tidak valid!\n";
                        cout << "Tekan Enter untuk mengulang...";
                        cin.ignore();
                        cin.get();
                        break;
                }
            } while (pilihan != 4);
        }

int main() {
    cout << "========================================\n";
    cout << "        SISTEM MONITORING KOS           \n";
    cout << "========================================\n\n";

    if (!login()) {
        return 0; 
    } 

    menu(); 

    return 0;
}


