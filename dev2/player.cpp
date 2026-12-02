#include <iostream>

using namespace std;

int inputPemain() {
    int pilihan = 0;
    bool valid = false;
    //dari awal kita siapkan variable pilihan untuk menyimpan angka yang dipilih,dan valid=false sebagai penanda
    //apakah input sudah sesuai aturan. selama valid masih false.program akan terus mengulang didlam perulangan while

    while (!valid) {
        cout << "\n+--------------------------------------+\n";
        cout << "|            PILIHAN PEMAIN            |\n";
        cout << "|                                      |\n";
        cout << "|  1. BATU                             |\n";
        cout << "|  2. GUNTING                          |\n";
        cout << "|  3. KERTAS                           |\n";
        cout << "|  4. GERGAJI                          |\n";
        cout << "|  5. BESI                             |\n";
        cout << "|                                      |\n";        
        cout << "+--------------------------------------+\n";
        cout << "Pilih (1-5): ";
        //saat pemain masukan data lewat cin >> pilihan,ada dua kemungkinan

        //Pertama, input-nya berupa angka. Kita bersihkan sisa karakter di buffer pakai

//cin.ignore (10000, '\n'), lalu cek apakah angkanya berada di rentang 1 sampai 3. Kalau ya, valid diubah jadi true supaya keluar dari perulangan dan mengembalikan nilai pilihan. Kalau di luar 1-3, program kasih pesan peringatan dan minta input ulang.*
//Kedua, input-nya bukan angka-misalnya huruf. cin >> pilihan akan gagal, jadi kita pakai cin.clear() untuk mereset status error cin, lalu cin.ignore (...) untuk membuang input huruf yang nyangkut agar tidak bikin perulangan tak terbatas, kemudian tampilkan pesan bahwa input harus angka.*

//Setelah input benar, fungsi ini mengembalikan (return) nilai 1, 2, atau 3 ke bagian program utama."

        if (cin >> pilihan) {
            cin.ignore(10000, '\n');

            if (pilihan >= 1 && pilihan <= 5) {
                valid = true;
            } else {
                cout << "Pilihan tidak tersedia! Masukkan angka 1 sampai 5.\n";
            }
        } else {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Input harus berupa angka! Masukkan angka 1 sampai 5.\n";
        }
    }

    return pilihan;
}
