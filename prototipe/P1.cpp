#include <iostream>
#include <string>

int main() {

    const int N = 5, M = 5;
    int Nilai[N][M];

    std::string MatKul[M] = {"Pancasila", "Agama", "Logika Informatika", "Kalkulus", "Enterpreneurship"};

    for(int i = 0; i < N; i++){
        std::cout << "=================|INPUT NILAI MAHASISWA|===================\n";
        std::cout << "Masukkan nilai mahasiswa ke-" << i + 1 << std::endl;

        for(int j = 0; j < M; j++){
            std::cout << MatKul[j] << " : ";
            std::cin >> Nilai[i][j];
        }
        std::cout << "===========================================================\n";
    }

    for(int i = 0; i < N; i++) {
        int total = 0;
        std::cout << "==================|STATUS MAHASISWA|==================\n";
        std::cout << "Nilai mahasiswa ke-" << i + 1 << std::endl;
        for(int j = 0; j < M; j++) {
            std::cout << Nilai[i][j] << " ";
            total += Nilai[i][j]; 
        }
        std::cout << "\nTotal nilai : " << total << std::endl;
        int rataRata = static_cast<double>(total)/ M;
        std::cout << "Rata-rata nilai : " << rataRata << std::endl;

        if (rataRata > 80) {
            std::cout << "Predikat : A \n";
        } else if (rataRata > 60){
            std::cout << "Predikat : B\n";
        } else if (rataRata > 40){
            std::cout << "Predikat : C\n";
        } else if (rataRata > 20){
            std::cout << "Predikat : D\n";
        } else {
            std::cout << "Predikat : E\n";
        }

        if (rataRata >= 60){
            std::cout << "Keterangan : Lulus\n";
        } else {
            std::cout << "Keterangan : Tidak Lulus\n";
        }

        std::cout << "=========================================================\n";
    }

    // double rataRata = 0;
    // for(int i = 0; i < N; i++){
    //     std::cout << "rata-rata nilai mahasiswa ke-" << i + 1 << " : ";

    // }

    return 0;

}