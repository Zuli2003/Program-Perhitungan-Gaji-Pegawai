#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

// 1. Menggunakan Struct untuk Data Dasar
struct DataPegawai {
    string nama;
    int jamKerja;
};

// 2. Menggunakan Class untuk Menghitung Gaji
class Penggajian {
private:
    const long HONOR_POKOK = 25000;
    const long BIAYA_LEMBUR_PER_JAM = 1500;
    const int JAM_NORMAL = 8;

public:
    long hitungLembur(int jam) {
        if (jam > JAM_NORMAL) {
            return (jam - JAM_NORMAL) * BIAYA_LEMBUR_PER_JAM;
        }
        return 0;
    }

    long hitungTotal(int jam) {
        return HONOR_POKOK + hitungLembur(jam);
    }

    long getHonorPokok() { return HONOR_POKOK; }
};

int main() {
    int pilihan;
    int jumlah = 0;
    // 3. Menggunakan Pointer untuk menyimpan data dinamis
    DataPegawai* daftar = nullptr; 
    Penggajian kalkulator;

    // 4 & 6. Menu Utama dengan Loop While (Mengulang hingga pilih keluar)
    while (true) {
        cout << "\n=== SISTEM PENGGAJIAN PT. SUKSES BERSAMA MUGI ===" << endl;
        cout << "1. Input Data Pegawai" << endl;
        cout << "2. Tampilkan Laporan Gaji" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih Menu (1-3): ";
        
        // Validasi input menu
        if (!(cin >> pilihan)) {
            cout << "Input harus angka!" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (pilihan == 1) {
            cout << "Masukkan jumlah pegawai: ";
            cin >> jumlah;

            // Alokasi memori dinamis menggunakan pointer
            if (daftar != nullptr) delete[] daftar;
            daftar = new DataPegawai[jumlah];

            // 5. Loop For untuk iterasi data
            for (int i = 0; i < jumlah; i++) {
                cout << "\n--- Data Pegawai Ke-" << i + 1 << " ---" << endl;
                
                // Nested Loop untuk validasi input (Minimal 1 Nested Loop)
                bool valid = false;
                while (!valid) {
                    cout << "Nama Pegawai : ";
                    cin.ignore();
                    getline(cin, daftar[i].nama);
                    
                    if (daftar[i].nama.empty()) {
                        cout << "[Error] Nama tidak boleh kosong!" << endl;
                    } else {
                        valid = true;
                    }
                }

                cout << "Jam Kerja    : ";
                cin >> daftar[i].jamKerja;
            }
            cout << "\nData berhasil disimpan!" << endl;

        } else if (pilihan == 2) {
            if (jumlah == 0) {
                cout << "\n[!] Data masih kosong. Silahkan input di menu 1." << endl;
                continue;
            }

            long totalSeluruhHonor = 0;
            cout << "\nPT. MERIANG GEMBIRA" << endl;
            cout << "Tanggal : 12 Januari 2026" << endl;
            cout << "================================================================" << endl;
            cout << left << setw(4) << "No." 
                 << setw(15) << "Nama" 
                 << setw(12) << "Honor" 
                 << setw(12) << "Jam Kerja" 
                 << setw(15) << "Lembur" 
                 << "Total" << endl;
            cout << "================================================================" << endl;

            for (int i = 0; i < jumlah; i++) {
                long lembur = kalkulator.hitungLembur(daftar[i].jamKerja);
                long total = kalkulator.hitungTotal(daftar[i].jamKerja);
                totalSeluruhHonor += total;

                cout << left << setw(4) << i + 1
                     << setw(15) << daftar[i].nama
                     << setw(12) << kalkulator.getHonorPokok()
                     << setw(12) << daftar[i].jamKerja
                     << setw(15) << lembur
                     << "Rp " << total << endl;
            }

            cout << "================================================================" << endl;
            cout << "Total Honor Seluruh Pegawai : Rp " << totalSeluruhHonor << endl;

        } else if (pilihan == 3) {
            cout << "Terima kasih. Keluar dari program..." << endl;
            break; // Keluar dari loop while
        } else {
            cout << "Pilihan tidak tersedia!" << endl;
        }
    }

    // Membersihkan memori pointer sebelum program selesai
    delete[] daftar;
    return 0;
}