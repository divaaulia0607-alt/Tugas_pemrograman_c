#include "mahasiswa.h"
#include <iostream>

void cetak(const Mahasiswa& m) {
    std::cout << m.nim << " " << m.nama << " " << m.ipk << '\n';
}

double rataIpk(const Mahasiswa* data, int n) {
    if (n <= 0) return 0.0;
    double total = 0.0;
    for (int i = 0; i < n; ++i) {
        total += data[i].ipk;
    }
    return total / n;
}

int cariNim(const Mahasiswa* data, int n, const std::string& nim) {
    for (int i = 0; i < n; ++i) {
        if (data[i].nim == nim) return i;
    }
    return -1;
}