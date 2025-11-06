//kegiatan 3
#include <iostream>
using namespace std;

int fibonacci (int n){
	if (n==0) return 0;
	else if (n==1) return 1;
	else return fibonacci(n-1) + fibonacci(n-2);
}

int main (){
	char u;
	do {
			int x;
	cout << "maw cari fibonacci angka di suku ke berapa? : ";
	cin >> x;
	cout << "fibonacci suku ke-" << x << "adalah : " << fibonacci(x) << endl;
	cout << "cek lg g? y/t : ";
	cin >> u;
	}
	while (u == 'y' || u == 'Y');

	return 0;
}
