#include <iostream>
using namespace std;

int main() {

    int pilihan, jumlah;
    int harga = 0, total = 0, packing = 10000, diskon = 0;
    string nama;

    int a = 40000, b = 80000, c = 90000, d = 120000, e = 100000;

    string x = "Kaos", y = "Kemeja", z = "Celana", w = "Jas", v = "Jaket";

    while (true) { // loop agar bisa mengulang jika input salah
        cout << "=== Daftar Penjualan Pakaian ===\n";
        cout << "1. Kaos     : Rp 40.000\n";
        cout << "2. Kemeja   : Rp 80.000\n";
        cout << "3. Celana   : Rp 90.000\n";
        cout << "4. Jas      : Rp 120.000\n";
        cout << "5. Jaket    : Rp 100.000\n";
        cout << "===============================\n";
        cout << "Masukkan nomor barang yang ingin dibeli: ";
        cin >> pilihan;

        // cek validitas input
        if (cin.fail() || pilihan < 1 || pilihan > 5) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Pilihan tidak valid! Silakan coba lagi.\n\n";
            continue;
        }

        cout << "Masukkan jumlah pembelian: ";
        cin >> jumlah;
        if (cin.fail() || jumlah <= 0) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Jumlah tidak valid! Silakan coba lagi.\n\n";
            continue;
        }

        // Tentukan nama & harga
        switch (pilihan) {
            case 1: nama = x; harga = a; break;
            case 2: nama = y; harga = b; break;
            case 3: nama = z; harga = c; break;
            case 4: nama = w; harga = d; break;
            case 5: nama = v; harga = e; break;
        }

        // Hitung total
        total = harga * jumlah;

        if (total > 300000) {
            diskon = 20000;
            cout << "\nKamu mendapat diskon Rp 20.000 karena total pembelian di atas Rp 300.000\n";
        }

        int total_bayar = total - diskon + packing;

        // Output
        cout << "\nKamu membeli " << nama << " sebanyak " << jumlah << " pcs.\n";
        cout << "Total harga barang : Rp " << total << endl;
        cout << "Diskon             : Rp " << diskon << endl;
        cout << "Biaya packing      : Rp " << packing << endl;
        cout << "===============================\n";
        cout << "Total yang harus dibayar: Rp " << total_bayar << endl;

        break; // keluar setelah proses selesai
    }

    return 0;
}
