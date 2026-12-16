#include <iostream>
using namespace std;
int main()
{
	
	//matriks 3x3
	int jumlahMatriks[3][3];
	int matriks[3][3] = { { 10, 20, 30 },{ 40, 50,60 },{ 70, 80, 90 } };
	int jumlah = 3;
	for (int i = 0; i < jumlah; i++)
	{
		for (int j = 0; j < jumlah; j++)
		{
			cout << matriks[i][j] << " ";
		}
		cout << endl;
	}
	

	//jumlah per baris hitung dan tampilkan

	/*
	int a[2][2] = { { 1,2 },{ 3,4 } };
	int b[2][2] = { { 5,6 },{ 7,8 } };
	int c[2][2];
	for (int i = 0; i < 2;i++)
	{
		for (int j = 0; j < 2; j++)
		{
			c[i][j] = a[i][j] + b[i][j];
			cout << c[i][j] << " ";
		}
		cout << endl;
	}*/
 
	//hitung karakter
	cout << "Silahkan Input Katanya!" <<endl;
	string inputKata;
	cin >> inputKata;
	int jumlahKarakter = inputKata.length();
	cout << "Jumlah Karakter = " << jumlahKarakter <<endl;

	//Balik String
	for (int i = jumlahKarakter; i >= 0; i--)
	{
		cout << inputKata[i];
	}

}
