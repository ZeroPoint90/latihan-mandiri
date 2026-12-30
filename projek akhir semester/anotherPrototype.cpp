#include <iostream>
#include <string>
using namespace std;

int saldo = 0;
int jumlahRiwayat = 0;

string jenis[20];
int nominal[20];

// Fungsi mencatat transaksi
void catat(string transaksi, int uang) {
    if (jumlahRiwayat < 100) {
        jenis[jumlahRiwayat] = transaksi;
        nominal[jumlahRiwayat] = uang;
        jumlahRiwayat++;
    }
}

// Fitur 1: Lihat saldo
void lihatSaldo() {
    cout << "\nSaldo Anda: Rp" << saldo << endl;
}

// Fitur 2: Menabung
void menabung() {
    int uang;

    cout << "\nMasukkan jumlah tabungan: Rp";
    cin >> uang;

    if (uang > 0) {
        saldo += uang;
        catat("Menabung", uang);

        cout << "Berhasil menabung!\n";
    } else {
        cout << "Jumlah uang tidak valid!\n";
    }
}

// Fitur 3: Tarik tabungan
void tarikTabungan() {
    int uang;

    cout << "\nMasukkan jumlah penarikan: Rp";
    cin >> uang;

    if (uang <= 0) {
        cout << "Jumlah uang tidak valid!\n";
    } else if (uang <= saldo) {
        saldo -= uang;
        catat("Penarikan", uang);

        cout << "Berhasil menarik uang!\n";
    } else {
        cout << "Saldo tidak mencukupi!\n";
    }
}

// Fitur 4: Riwayat transaksi
void riwayat() {
    cout << "\n===== RIWAYAT TRANSAKSI =====\n";

    if (jumlahRiwayat == 0) {
        cout << "Belum ada transaksi.\n";
    } else {
        for (int i = 0; i < jumlahRiwayat; i++) {
            cout << i + 1 << ". "
                 << jenis[i] << " Rp"
                 << nominal[i] << endl;
        }
    }
}

int main() {
    int pilihan;

    while (true) {
        cout << "\n===== SISTEM TABUNGAN =====\n";
        cout << "1. Lihat Saldo\n";
        cout << "2. Menabung\n";
        cout << "3. Tarik Tabungan\n";
        cout << "4. Riwayat Transaksi\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            lihatSaldo();
        } 
        else if (pilihan == 2) {
            menabung();
        } 
        else if (pilihan == 3) {
            tarikTabungan();
        } 
        else if (pilihan == 4) {
            riwayat();
        } 
        else if (pilihan == 5) {
            cout << "\nTerima kasih!\n";
            break;
        } 
        else {
            cout << "Pilihan tidak tersedia!\n";
        }
    }

    return 0;
}