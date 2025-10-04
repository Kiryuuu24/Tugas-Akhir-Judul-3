#include <iostream>
using namespace std;

int main() {
    int n;
    string nama[100];
    string status[100];
    string cari;
    char ulang;

    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    cout << "\nMasukkan data siswa:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nama siswa ke-" << i + 1 << ": ";
        cin >> nama[i];
        cout << "Status (Lolos/Tidak): ";
        cin >> status[i];
    }

    do {
        int posisi = -1;  
        cout << "\nMasukkan nama siswa yang ingin dicek kelulusannya: ";
        cin >> cari;

 
        for (int i = 0; i < n; i++) {
            if (nama[i] == cari) {
                posisi = i;
                break;
            }
        }

        cout << endl;
        if (posisi != -1) {
            cout << "Siswa dengan nama " << cari << " ditemukan pada data ke-" << posisi + 1 << endl;
            cout << "Status kelulusan: " << status[posisi] << endl;
        } else {
            cout << "Siswa dengan nama " << cari << " tidak ditemukan dalam daftar." << endl;
        }

        cout << "\nApakah ingin mencari lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nProgram selesai. Terima kasih!\n";

    return 0;
}
