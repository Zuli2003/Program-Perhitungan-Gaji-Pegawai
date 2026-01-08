#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Pegawai {
    string nama;
    int jamKerja;
    long honorPokok = 25000;
    long honorLembur;
    long total;
};

int main() {
    int jumlahPegawai;
    long totalSeluruhHonor = 0;

    cout << "PT. Sukses Bersama Mugi" << endl;
    cout << "Masukkan jumlah pegawai: ";
    cin >> jumlahPegawai;

    vector<Pegawai> daftarPegawai(jumlahPegawai);

    // Input Data
    for (int i = 0; i < jumlahPegawai; i++) {
        cout << "\nPegawai Ke-" << i + 1 << endl;
        cout << "Nama Pegawai : ";
        cin.ignore();
        getline(cin, daftarPegawai[i].nama);
        cout << "Jam Kerja    : ";
        cin >> daftarPegawai[i].jamKerja;

        // Hitung Lembur
        int jamLembur = 0;
        if (daftarPegawai[i].jamKerja > 8) {
            jamLembur = daftarPegawai[i].jamKerja - 8;
        }
        
        daftarPegawai[i].honorLembur = jamLembur * 1500;
        daftarPegawai[i].total = daftarPegawai[i].honorPokok + daftarPegawai[i].honorLembur;
        
        totalSeluruhHonor += daftarPegawai[i].total;
    }

    // Output Tabel
    cout << "\nPT. Meriang Gembira" << endl;
    cout << "Tanggal : 12 Januari 2026" << endl;
    cout << "================================================================" << endl;
    cout << left << setw(4) << "No." 
         << setw(15) << "Nama" 
         << setw(12) << "Honor" 
         << setw(12) << "Jam Kerja" 
         << setw(15) << "Honor Lembur" 
         << "Total" << endl;
    cout << "================================================================" << endl;

    for (int i = 0; i < jumlahPegawai; i++) {
        cout << left << setw(4) << i + 1
             << setw(15) << daftarPegawai[i].nama
             << setw(12) << daftarPegawai[i].honorPokok
             << setw(12) << daftarPegawai[i].jamKerja
             << setw(15) << daftarPegawai[i].honorLembur
             << daftarPegawai[i].total << endl;
    }

    cout << "================================================================" << endl;
    cout << "Total Honor Pegawai Sebesar : Rp " << totalSeluruhHonor << endl;

    return 0;
}