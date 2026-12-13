#include <iostream>
#include <cstring>
using namespace std;

struct Datum{
	int dan;
	int mjesec;
	int godina;

	void unos() {

		cout << "Unesi dan: ";
		cin >> dan;
		cout << "Unesi mjesec: ";
		cin >> mjesec;
		cout << "Unesi godinu: ";
		cin >> godina;
	}

	void ispis() {
		cout << " " << dan << "." << mjesec << "." << godina << endl;
	}
};


struct Zaposlenici{
	char ime[30];
	char prezime[30];
	Datum datumZaposlenja;
	bool aktivnost;

	void unos() {

		cin.ignore();
		cout << "Unesi ime: ";
		cin.getline(ime, 30);
		cout << "Unesi prezime: ";
		cin.getline(prezime, 30);
		cout << "Unesi datum zaposlenja: " <<endl;
		datumZaposlenja.unos();


		int input;
		cout << "Da li je zaposlenik aktivan? (0 / 1): ";
		cin >> input;
		while (input < 0 || input>1) {
			cout << "Da li je zaposlenik aktivan? (0 / 1): ";
			cin >> input;
		}
		if (input == 1) {
			aktivnost = true;
		}
		else {
			aktivnost = false;
		}

	}

	void ispis() {
		cout << endl << "Ime i Prezime: " << ime << " " << prezime << endl;
		cout << "Datum zaposlenja: ";
		datumZaposlenja.ispis();
		if (aktivnost == 1) {
			cout << "Zaposlenik je aktivan" << endl;
		}
		else {
			cout << "Zaposlenik nije aktivan" << endl;
		}
	}
};


struct Projekti{
	char naziv[100];
	Datum datumPocetka;
	Datum datumZavrsetka;
	int brojZaposlenika;
	Zaposlenici trenutniZaposlenici[5];


	void unos() {
		cout << "Unesi naziv projekta: ";
		cin.getline(naziv, 100);
		cout << "Unesi datum pocetka: " << endl;
		datumPocetka.unos();
		cout << "Unesi datum zavrsetka: " << endl;
		datumZavrsetka.unos();
		brojZaposlenika = 0;
	}

	void ispis() {
		cout << endl << "Naziv projekta: " << naziv << endl;
		cout << "Datum pocetka:";
		datumPocetka.ispis();
		cout << "Datum zavrsetka:";
		datumZavrsetka.ispis();
	}

	void dodajZaposlenika(Zaposlenici zaposlenik) {
		if (brojZaposlenika >= 5) {
			cout << "Broj zaposlenika je prekoracen!" << endl;
			return;
		}

		for (int i = 0;i < brojZaposlenika;i++) {
			if (strcmp(trenutniZaposlenici[i].ime, zaposlenik.ime) == 0 && strcmp(trenutniZaposlenici[i].prezime, zaposlenik.prezime) == 0) {
				cout << "Zaposlenik vec postoji!" << endl;
				return;
			}
		}

		trenutniZaposlenici[brojZaposlenika++] = zaposlenik;

		cout << "Dodali ste zaposlenika!" << endl;
	}

	void vratiZaposljene() {
		for (int i = 0;i < brojZaposlenika;i++) {
			if ((trenutniZaposlenici[i].datumZaposlenja.mjesec == 3 ||
				trenutniZaposlenici[i].datumZaposlenja.mjesec == 4 ||
				trenutniZaposlenici[i].datumZaposlenja.mjesec == 5 )&&
				trenutniZaposlenici[i].datumZaposlenja.godina == 2026)
			{
				trenutniZaposlenici[i].ispis();
			}
		}
	}

	void ispisZaposlenika() {
		for (int i = 0;i < brojZaposlenika;i++) {
			trenutniZaposlenici[i].ispis();
		}
	}
};


int main()
{
	Projekti projekat;

	cout << endl << "---------- UNOS PROJEKTA ----------" << endl;

	projekat.unos();

	system("cls");
	cout << endl << "---------- DODAVANJE " << projekat.brojZaposlenika+1 << " ZAPOSLENIKA----------" << endl;

	Zaposlenici zaposlenik1;
	zaposlenik1.unos();
	projekat.dodajZaposlenika(zaposlenik1);
	system("cls");

	cout << endl << "---------- DODAVANJE " << projekat.brojZaposlenika+1 << " ZAPOSLENIKA----------" << endl;
	Zaposlenici zaposlenik2;
	zaposlenik2.unos();
	projekat.dodajZaposlenika(zaposlenik2);
	system("cls");

	cout << endl << "---------- DODAVANJE " << projekat.brojZaposlenika+1 << " ZAPOSLENIKA----------" << endl;
	Zaposlenici zaposlenik3;
	zaposlenik3.unos();
	projekat.dodajZaposlenika(zaposlenik3);

	system("cls");

	cout << endl << "---------- ISPIS PROJEKTA ----------" << endl;
	projekat.ispis();

	cout << endl << "---------- ISPIS ZAPOSLENIKA ----------" << endl;
	projekat.ispisZaposlenika();

	cout << endl << "---------- ISPIS ZAPOSLJENIH U 3,4,5 MJESECU 2026 GODINE ----------" << endl;
	projekat.vratiZaposljene();

}

