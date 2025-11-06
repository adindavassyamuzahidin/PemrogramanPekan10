//kegiatan 4
/*
4.1. Implementasikan fungsi pangkatRekursif(int x, int y) yang menerima dua
parameter (basis dan eksponen).
4.2. Amati hasil dengan eksponen besar dan analisis batas efektivitas rekursi.
long long tu maksimal 19 digit. jadi daripadaint yang cuma 10 digit, long-long lebih oke. tapi kalau over ya dia bakal laod lama bangettt dan bs aja nunjukin angka smapah
*/

#include <iostream>
using namespace std;

int pangkat (int x, int y){
	if(y==0) return 1;
	else return x * pangkat(x, y-1);
}

int main (){
	int x, y;
	char u;
	do {
	cout << "masukin x : ";
	cin >> x;
	cout << "masukin y : ";
	cin >> y;
	cout << "x^y adalah : " << pangkat(x,y) << endl;
	cout << "lagi ga?? y/t : ";
	cin >> u;
	}
	while (u == 'y'||u == 'Y');
	
	return 0;
}
