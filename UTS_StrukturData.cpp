#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
using namespace std;

int hitungHonor(int jamKerja){
	const int honorHarian = 80000;
	const int honorLembur = 10000; 

	
	if (jamKerja > 8){
		int jamLembur = jamKerja - 8;
		return honorHarian + (jamLembur * honorLembur); 
	} else {
		return honorHarian;
	}
}

int main(){
	int pegawai;
	
	cout << "Masukkan jumlah pegawai: ";
	cin>> pegawai;
	
	vector<string> nama(pegawai);
	vector<int> jamKerja(pegawai);
	vector<int> honor(pegawai);
	
	for(int i=0; i < pegawai; i++){
		cout << "Pegawai ke- "<< i+1 <<endl;
		cout << "Nama: ";
		cin>> nama[i];
		cout << "Jumlah jam kerja: ";
		cin >> jamKerja[i];
		
		
		honor[i] = hitungHonor(jamKerja[i]);
		
	}
	cout << "\n========== Daftar Honor Pegawai ==========\n";
	cout << left << setw(15)<< "Nama"
		 << setw(12) << "Jam Kerja"
		 << setw(12) << "Honor" << endl;
	cout << "------------------------------------------\n";
	
	for (int i=0; i < pegawai; i++){
		cout<< left << setw(15) << nama[i]
			<< setw(12) << jamKerja[i]
			<< "Rp. " << honor[i] << endl;
	}
	return 0;
}
