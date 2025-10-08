#include <iostream>
using namespace std;

int main(){

    int usia, kelamin;
    int total = 0;
    int pilihan;
    int anak = 0, remaja = 0, dewasa = 0;
    int usiaTua = 0, usiaMuda = 0;
    int pesertaSatu = 1;
    
    do{
        cout << "\n====PENDAFTARAN LOMBA====\n" << endl;
        cout << "1. Daftar Peserta\n2. Lihat Rekap\n3. Keluar" << endl;
        cout << "Masukkan Pilihan Anda (1-3): ";
        cin >> pilihan;

        if (pilihan == 1){
            cout << "Masukan Usia peserta : ";
            cin >> usia;
            cout << "Masukan Kelamin Peserta (1. Laki-laki, 2. Perempuan) : ";
            cin >> kelamin;

            if (usia < 13){
                anak++;
                cout << "Kategori Anak-Anak\n";
            }else if (usia >= 13 && usia <= 17){
                remaja++;
                cout << "Kategori Remaja\n";
            }else{
                dewasa++;
                cout << "Kategori Dewasa\n";
            }
            total++;

            if (pesertaSatu == 1){
                usiaTua = usia;
                usiaMuda = usia;
                pesertaSatu++;
            }else{
                if (usia > usiaTua){
                    usiaTua = usia;
                }
                if (usia < usiaMuda){
                    usiaMuda = usia;
                }
            }
        }else if (pilihan == 2){
            cout << "\n====REKAP PESERTA LOMBA====\n" << endl;
            cout << "Total Peserta: " << total << endl;
            cout << "Jumlah Peserta Anak-Anak: " << anak << endl;
            cout << "Jumlah Peserta Remaja: " << remaja << endl;
            cout << "Jumlah Peserta Dewasa: " << dewasa << endl;

            if (total > 0){
                cout << "Usia Tertua: " << usiaTua << endl;
                cout << "Usia Termuda: " << usiaMuda << endl;
            }else {
                cout << "Belum ada peserta yang terdaftar." << endl;
            }
        }else if (pilihan == 3){
            cout << "Keluar dari program." << endl;
        }else{
            cout << "\nPilihan tidak valid. Silakan coba lagi." << endl;
        }
    }while (pilihan != 3); 


    return 0;
}