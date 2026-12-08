#include <iostream>

int main(){

    int Nilai[5] = {70, 75, 80, 85, 90};

    /*  
    Nilai[] -> bersifat dinamis
    Nilai[5] -> bersifat statis

    Array adalah tipe data yang digunakan untuk menyimpan beberapa nilai dalam satu variabel.
    Array memiliki indeks yang dimulai dari 0 hingga n-1, 
    dimana n adalah jumlah elemen dalam array.
    */

    for (int i = 0; i < 5; i++){
        std::cout << "isi Array adalah : " << Nilai[i] << "\n";
    }


}