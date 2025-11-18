#include <iostream>
using namespace std;

//Zad1
//int a = 20, b = 10;
//int suma(int a, int b) {
//	return a + b;
//}

//Zad2
//int tab[10];
//int rozmiar = 10;
//
//void usun() {
//	int element;
//	cout << "Podaj pozycję 0-9" << endl;
//	cin >> element;
//	for (int i = element; i < rozmiar - 1; i++) {
//		tab[i] = tab[i + 1];
//	}
//	rozmiar--;
//}

//Zad 3
float TEMP1[10], TEMP2[10];
int INDEKS = 0;

float przelicz(float temperatura) {
	return temperatura + 273.15;
}

void zapisz(float temperatura, float temperatura2) {

	if (INDEKS < 10) {                  
		TEMP1[INDEKS] = temperatura;     
		TEMP2[INDEKS] = temperatura2;
		INDEKS++;                        
	}
	else {
		cout << "Koniec miejsca w tablicy, przeliczenie nie zostanie zapisane" << endl;
	}
}

void wyswietl() {
	for (int i = 0; i < INDEKS; i++) {
		cout << TEMP1[i] << " -> " << TEMP2[i] << endl;
	}
}



int main()
{
	setlocale(LC_CTYPE, "polish");
	//Zad 1
	/*cout << "Suma = " << suma(a, b) << endl;
	int a = 1, b = 2;
	cout << "Suma = " << suma(a, b) << endl;*/

	//Zad2
	/*cout << "Podaj 10 liczb całkowitych: " << endl;
	for (int i = 0; i < rozmiar; i++) {
		cin >> tab[i];
	}
	usun();
	cout << "Po usunieciu: ";
	for (int i = 0; i < rozmiar; i++) {
		cout<< tab[i]<<", ";
	}
	cout << "\n Rozmiar: " << rozmiar << endl;*/

	//Zad3
	while (INDEKS < 10) {
		float temperatura;
		cout << "Podaj temperature: ";
		cin >> temperatura;

		zapisz(temperatura, przelicz(temperatura));
	}
	wyswietl();
	return 0;
}
