//kegiatan 1
#include<iostream>
using namespace std;

int faktorial(int n) {
if (n <= 1) return 1;
return n * faktorial(n - 1);
}

int main() {
int angka;
cout << "Masukkan angka untuk faktorial: ";
cin >> angka;
cout << "Faktorial dari " << angka << " adalah " << faktorial(angka) << endl;
return 0;
}

/*
1.3. Diskusikan hasil dan amati jika ada batas input yang menyebabkan kesalahan.
n = 3 hasilnya 6
n = 9 hasilnya 362880
n = 12 hasilnya 479.001.600

tetapi saat n =13, karena telah melebihi batas tipe data int. maka kelauarannya adalah angka random atau sampah.
hal ini dapat diatasi dengan penggunaan tipe data double yang bisa menerima n lebih besar.
meskipun memang disingkat dengan e+
*/
