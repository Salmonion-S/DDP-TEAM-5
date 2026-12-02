#include <cstdlib>
#include <string>
using namespace std;

int pilihanKomputer() { 
    return rand() % 5 + 1; 
}

string namaPilihan(int pilihan) {
    if (pilihan == 1) {
        return "BATU";
    } else if (pilihan == 2) {
        return "GUNTING";
    } else if (pilihan == 3) {
        return "KERTAS";
    } else if (pilihan == 4) {
        return "Gergaji";
    } else if (pilihan == 5) {
        return "Besi";
    }
    else {
        return "TIDAK DIKETAHUI";
    }
}

int cekHasil(int pemain, int komputer) {
    if (pemain == komputer) {
        return 0;
    } else if (
        (pemain == 1 && (komputer == 2 || komputer == 4)) || 
        (pemain == 2 && (komputer == 3 || komputer == 4)) || 
        (pemain == 3 && (komputer == 1 || komputer == 5)) || 
        (pemain == 4 && (komputer == 3 || komputer == 5)) || 
        (pemain == 5 && (komputer == 1 || komputer == 2))   
    ) {
        return 1;
    } else {
        return 2;
    }
}
