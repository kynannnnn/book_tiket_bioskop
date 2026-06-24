#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Film {
public:
    string namaFilm;
    string kodeFilm;
    int totalSeat;
    int seatTersedia;
    int hargaTiket;
};

void tampilFilm(Film film[], int jumlahFilm) {

    cout << "\n===================== DAFTAR FILM BIOSKOP =====================\n";

    cout << left
         << setw(10) << "Kode"
         << setw(25) << "Nama Film"
         << setw(15) << "Total Seat"
         << setw(15) << "Tersedia"
         << setw(15) << "Harga"
         << setw(15) << "Status"
         << endl;

    cout << "-------------------------------------------------------------------------------\n";

    for(int i = 0; i < jumlahFilm; i++) { 

        string status;

        if(film[i].seatTersedia == 0) {
            status = "SOLD OUT";
        } else {
            status = "TERSEDIA";
        }

        cout << left
             << setw(10) << film[i].kodeFilm
             << setw(25) << film[i].namaFilm
             << setw(15) << film[i].totalSeat
             << setw(15) << film[i].seatTersedia
             << setw(15) << film[i].hargaTiket
             << setw(15) << status
             << endl;
    }

    cout << "===============================================================================\n";
}

void pesanTiket(Film film[], int jumlahFilm) {

    string pilihKode;
    int pesanSeat;

    cout << "\nMasukkan kode film : ";
    cin >> pilihKode;

    bool ditemukan = false;

    for(int i = 0; i < jumlahFilm; i++) {

        if(pilihKode == film[i].kodeFilm) {

            ditemukan = true;

            if(film[i].seatTersedia == 0) {

                cout << "\nFilm SOLD OUT!\n";
                return;
            }

            // DETAIL FILM
            cout << "\n===================== DETAIL FILM =====================\n";

            cout << left
                 << setw(10) << "Kode"
                 << setw(25) << "Nama Film"
                 << setw(15) << "Tersedia"
                 << setw(15) << "Harga"
                 << endl;

            cout << "-------------------------------------------------------\n";

            cout << left
                 << setw(10) << film[i].kodeFilm
                 << setw(25) << film[i].namaFilm
                 << setw(15) << film[i].seatTersedia
                 << setw(15) << film[i].hargaTiket
                 << endl;

            cout << "=======================================================\n";

            cout << "\nMasukkan jumlah tiket : ";
            cin >> pesanSeat;

            if(pesanSeat <= 0) {

                cout << "\nJumlah tiket tidak valid!\n";
                return;
            }

            if(pesanSeat <= film[i].seatTersedia) {

                int totalBayar = pesanSeat * film[i].hargaTiket;

                film[i].seatTersedia -= pesanSeat;

                cout << "\n===================== STRUK PEMESANAN =====================\n";

                cout << "Film           : " << film[i].namaFilm << endl;
                cout << "Kode Film      : " << film[i].kodeFilm << endl;
                cout << "Jumlah Tiket   : " << pesanSeat << endl;
                cout << "Harga Tiket    : " << film[i].hargaTiket << endl;
                cout << "Total Bayar    : " << totalBayar << endl;
                cout << "Sisa Seat      : " << film[i].seatTersedia << endl;

                cout << "===========================================================\n";

            } else {

                cout << "\nSeat tidak mencukupi!\n";
            }
        }
    }

    if(!ditemukan) {
        cout << "\nKode film tidak ditemukan!\n";
    }
}

int main() {

    Film film[4] = {
        {"The Conjuring", "01", 50, 40, 45000},
        {"KKN di Desa Widuri", "02", 45, 40, 40000},
        {"Dukun Beranak Pinak", "03", 55, 45, 50000},
        {"Jatuh Cinta", "04", 60, 40, 35000}
    };

    int pilihan;

    while(true) {

        cout << "\n================ MENU BIOSKOP ================\n";
        cout << "1. Lihat Daftar Film\n";
        cout << "2. Pesan Tiket\n";
        cout << "3. Keluar\n";
        cout << "===============================================\n";

        cout << "Masukkan pilihan : ";
        cin >> pilihan;

        if(pilihan == 1) {

            tampilFilm(film, 4);

        } else if(pilihan == 2) {

            pesanTiket(film, 4);

        } else if(pilihan == 3) {

            cout << "\nTerima kasih telah memesan tiket bioskop!\n";
            break;

        } else {

            cout << "\nMenu tidak tersedia!\n";
        }
    }

    return 0;
}