#include<iostream>
#include<cstring>
using namespace std;

struct Datum {
	int _dan;
	int _mjesec;
	int _godina;

	void unos() {
		cout << "Unesi dan: ";
		cin >> _dan;
		cout << "Unesi mjesec: ";
		cin >> _mjesec;
		cout << "Unesi godinu: ";
		cin >> _godina;
	}

	void ispis() {
		cout << "Dan: " << _dan << " Mjesec: " << _mjesec << " Godina: " << _godina << endl;
	}
};

struct Doktor {
	char _ime[40];
	char _prezime[40];
	char _brojTelefona[20];
	char _titula[20];

	void unos() {
		cout << "Unesi ime doktora: ";
		cin.getline(_ime, 40);
		cout << "Unesi prezime doktora: ";
		cin.getline(_prezime, 40);
		cout << "Unesi broj telefona doktora: ";
		cin.getline(_brojTelefona, 40);
		cout << "Unesi titulu doktora: ";
		cin.getline(_titula, 20);
	}

	void ispis() {
		cout << "Ime i prezime: " << _ime << " " << _prezime << endl;
		cout << "Broj telefona: " << _brojTelefona << endl;
		cout << "Titula: " << _titula<< endl;
	}
};

struct Pregled {
	Datum _datumPregleda;
	Doktor _doktor;
	double _cijena;

	void unos() {
		cout << "Unesi datum pregleda: " << endl;
		_datumPregleda.unos();
		cin.ignore();
		cout << "Unesi doktora: " << endl;
		_doktor.unos();
		cout << "Unesi cijenu pregleda: ";
		cin >> _cijena;
	}

	void ispis() {
		cout << "Pregled: " <<endl;
		_datumPregleda.ispis();
		cout << "Doktor: " <<endl;
		_doktor.ispis();
		cout << "Cijena pregleda: " << _cijena << endl;
	}
	//u strukturi Pregled napraviti funkciju za umanjivanje cijene pregleda za neki iznos

	void umanjiCijenu(int iznos) {
		_cijena = _cijena - iznos;

		cout << "Promijenili ste cijenu pregleda! (" << _cijena << ")" << endl;
	}
};

struct Pacijent {
	int _brojKartona;
	char _krvnaGrupa[10];
	int _trenutnoPregleda;
	Pregled _preglediPacijenta[10];

	void unos() {
		cout << "Unesi broj kartona pacijenta: ";
		cin >> _brojKartona;
		cin.ignore();
		cout << "Unesi krvnu grupu pacijenta: ";
		cin.getline(_krvnaGrupa, 10);
		_trenutnoPregleda = 0;
	}

	void ispis() {
		cout << "Broj kartona pacijenta: " << _brojKartona << endl;
		cout << "Krvna grupa pacijenta: " << _krvnaGrupa << endl;
		cout << "Broj pregleda pacijenta: " << _trenutnoPregleda << endl;
	}

	//u strukturi Pacijent omoguciti dodavanje novog pregleda (onemoguciti dodavanje pregleda ako je dostignut maks broj pregleda i
	// onemugiciti dodavanje vise pregleda na isti datum)
	
	void dodajPregled(Pregled pregled) {
		if (_trenutnoPregleda == 10) {
			return;
		}
		for (int i = 0;i < _trenutnoPregleda;i++) {
			if (_preglediPacijenta[i]._datumPregleda._dan==pregled._datumPregleda._dan
				&& _preglediPacijenta[i]._datumPregleda._mjesec == pregled._datumPregleda._mjesec
				&& _preglediPacijenta[i]._datumPregleda._godina == pregled._datumPregleda._godina) {
				cout << "Niste dodali pregled!" << endl;
				return;
			}
		}

		_preglediPacijenta[_trenutnoPregleda++] = pregled;

		cout << "Dodali ste pregled!" << endl;
	}

	//U strukturi Pacijent napraviti funkciju koja ce ispisati sve preglede koji su bili u tekucem mjesecu ove godine.

	void ispisPregleda1226() {
		for (int i = 0;i < _trenutnoPregleda;i++) {
			if (_preglediPacijenta[i]._datumPregleda._mjesec == 12
				&& _preglediPacijenta[i]._datumPregleda._godina == 2026) {

				_preglediPacijenta[i].ispis();
			}
			cout << endl;
		}
	}

	//U strukturi Pacijent napraviti funkciju koja ce vratiti ukupan iznos svih obaveljnih pregleda pacijenta

	double vratiUkupnuCijenuPregleda() {
		double suma=0;

		for (int i = 0;i < _trenutnoPregleda;i++) {
			suma += _preglediPacijenta[i]._cijena;
		}

		return suma;
	}


	//U strukturi Pacijent napraviti funkciju koja ce vratiti najskuplji obavljeni pregled pacijenta

	void vratiNajskupljiPregled() {
		int najskupljiPregled;
		int najskupljaCijena=0;
		
		for (int i = 0;i < _trenutnoPregleda;i++) {
			if (_preglediPacijenta[i]._cijena > najskupljaCijena) {
				najskupljaCijena = _preglediPacijenta[i]._cijena;
				najskupljiPregled = i;
			}
		}

		cout << "Najskuplji pregled: " << endl;
		_preglediPacijenta[najskupljiPregled].ispis();
	}

	//U strukturi Pacijent napraviti funkciju koja ce vratiti sve preglede pacijenta, a na kojim je bio doktor cije je ime i prezime prosljedjeno
	// kroz parametre funkcije
	
	void preglediSaDoktorom(char imeDoktora[40], char prezimeDoktora[40]) {
		for (int i = 0;i < _trenutnoPregleda;i++) {
			if (strcmp(imeDoktora, _preglediPacijenta[i]._doktor._ime) == 0
				&& strcmp(prezimeDoktora, _preglediPacijenta[i]._doktor._prezime)==0) {
				_preglediPacijenta[i].ispis();
			}
		}
	}

	//U strukturi Pacijent napraviti funkciju koja ce vratiti prosjecnu cijenu svih pregleda tog pacijenta.
	double vratiProsjecuCijenu() {
		double suma=0;
		for (int i = 0;i < _trenutnoPregleda;i++) {
			suma += _preglediPacijenta[i]._cijena;
		}

		double prosjek = double(suma) / _trenutnoPregleda;

		return prosjek;
	}

};

int main() {

	Pacijent pacijent1;

	cout << "---------- DODAVANJE PACIJENTA ----------" << endl;
	pacijent1.unos();

	cout << "---------- DODAVANJE 1. PREGLEDA ----------" << endl;

	Pregled pregled1;
	pregled1.unos();

	pacijent1.dodajPregled(pregled1);

	cout << "---------- DODAVANJE 2. PREGLEDA ----------" << endl;

	Pregled pregled2;
	pregled2.unos();

	pacijent1.dodajPregled(pregled2);

	cout << "---------- DODAVANJE 3. PREGLEDA ----------" << endl;

	Pregled pregled3;
	pregled3.unos();

	pacijent1.dodajPregled(pregled3);

	cout << endl << "---------- ISPIS PACIJENTA ----------" << endl;
	pacijent1.ispis();

	cout << endl << "---------- ISPIS PREGLEDA 12/2026 ----------" << endl;
	pacijent1.ispisPregleda1226();


	cout << endl << "---------- ISPIS NAJSKUPLJEG PREGLEDA ----------" << endl;
	pacijent1.vratiNajskupljiPregled();

	cout << endl << "---------- UKUPNA CIJENA PREGLEDA ----------" << endl;
	cout << pacijent1.vratiUkupnuCijenuPregleda() << endl;

	cout << endl << "---------- PROSJECNA CIJENA PREGLEDA ----------" << endl;
	cout << pacijent1.vratiProsjecuCijenu() << endl;

	cout << endl << "---------- ISPIS PREGLEDA SA DOKTOROM ----------" << endl;

	char imeDoktora[40];
	char prezimeDoktora[40];

	cin.ignore(); 
	cout << "Unesi ime doktora ciji pregled zelite vidjeti: ";
	cin.getline(imeDoktora, 40);

	cout << "Unesi prezime doktora ciji pregled zelite vidjeti: ";
	cin.getline(prezimeDoktora, 40);
	pacijent1.preglediSaDoktorom(imeDoktora, prezimeDoktora);

	return 0;

}
