#include <iostream>     // Library standar untuk input dan output
using namespace std;

int main(){             // Fungsi utama program

    string nama, namaTua, namaMuda; // Variabel untuk menyimpan nama peserta 
    int usia, kelamin;  // Variabel untuk menyimpan usia dan jenis kelamin peserta
    int total = 0;      // Menghitung total peserta
    int pilihan;        // Menyimpan pilihan menu
    int anak = 0, remaja = 0, dewasa = 0;  // Menghitung jumlah peserta per kategori
    int usiaTua = 0, usiaMuda = 0;         // Menyimpan usia tertua dan termuda
    int pesertaSatu = 1;                   // Penanda peserta pertama untuk inisialisasi usia awal
    int laki = 0, perempuan = 0;
    
    do{  // Loop utama agar program terus berjalan sampai pengguna memilih keluar
        cout << "\n====PENDAFTARAN LOMBA====\n" << endl;
        cout << "1. Daftar Peserta\n2. Lihat Rekap\n3. Keluar" << endl;
        cout << "\nMasukkan Pilihan Anda (1-3): ";
        cin >> pilihan;  // Input pilihan menu dari pengguna

        if (pilihan == 1){  // Jika memilih menu daftar peserta
            cout << "Masukan Nama Peserta : ";
            cin.ignore(); // Membersihkan buffer input
            getline(cin, nama); // Input nama peserta

            cout << "Masukan Usia peserta : ";
            cin >> usia;    // Input usia peserta

            // Menentukan kategori usia peserta
            if (usia >= 1 && usia < 13){
                anak++;                      // Tambah jumlah anak-anak
                cout << "Kategori Anak-Anak\n";
            }else if (usia >= 13 && usia <= 17){
                remaja++;                    // Tambah jumlah remaja
                cout << "Kategori Remaja\n";
            }else if(usia > 17){
                dewasa++;                    // Tambah jumlah dewasa
                cout << "Kategori Dewasa\n";
            }else {
                cout << "Umur tidak valid\n";
            }total++;


            cout << "\nMasukan  Jenis Kelamin Peserta\n(1. Laki-laki, 2. Perempuan) : ";
            cin >> kelamin; // Input jenis kelamin peserta

            if (kelamin == 1){
                  laki++;
            }else if (kelamin == 2){
                perempuan++;
            }else{
                cout <<"Jenis kelamin tidak valid\n";
            }



            // Menentukan usia tertua dan termuda
            if (pesertaSatu == 1){           // Jika peserta pertama
                usiaTua = usia;              // Inisialisasi usia tertua
                usiaMuda = usia;           // Inisialisasi usia termuda
                namaTua = nama;            // Inisialisasi nama peserta tertua
                namaMuda = nama;           // Inisialisasi nama peserta termuda
                pesertaSatu++;               // Ubah penanda agar tidak diulang
            }else{
                if (usia > usiaTua){         // Jika usia lebih tua dari sebelumnya
                    usiaTua = usia;
                    namaTua = nama;
                }
                if (usia < usiaMuda){        // Jika usia lebih muda dari sebelumnya
                    usiaMuda = usia;
                    namaMuda = nama;
                }
            }

        }else if (pilihan == 2){  // Jika memilih menu lihat rekap
            cout << "\n====REKAP PESERTA LOMBA====\n" << endl;
            cout << "Total Peserta: " << total << endl;
            cout << "Jumlah Peserta Anak-Anak: " << anak << endl;
            cout << "Jumlah Peserta Remaja: " << remaja << endl;
            cout << "Jumlah Peserta Dewasa: " << dewasa << endl;
            cout << "Jumlah Peserta Laki-laki: "<< laki << endl;
            cout << "Jumlah Peserta Perempuan: " << perempuan << endl;

            // Tampilkan data nama dan usia jika sudah ada peserta
            if (total > 0){
                cout << "Peserta Tertua: " << namaTua << " (Usia: " << usiaTua << ")" << endl;
                cout << "Peserta Termuda: " << namaMuda << " (Usia: " << usiaMuda << ")" << endl;
            }else {
                cout << "Belum ada peserta yang terdaftar." << endl;
            }

        }else if (pilihan == 3){   // Jika memilih keluar
            cout << "Keluar dari program." << endl;

        }else{                     // Jika input menu tidak valid
            cout << "\nPilihan tidak valid. Silakan coba lagi." << endl;
        }

    }while (pilihan != 3);  // Ulangi selama belum memilih keluar

    return 0;  // Akhiri program
}


