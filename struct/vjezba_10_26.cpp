
#include <iostream>
using namespace std;

const int MAX = 20;

struct Knjiga {
    int sifra;
    char naziv[50];
    char autor[50];
    int godinaIzdanja;
    int brojPrimjeraka;

    //kreirati funkciju za unos
    
    void unos() {
        cout << "Unesi sifru knjige: ";
        cin >> sifra;
        cin.ignore();
        cout << "Unesi naziv knjige: ";
        cin.getline(naziv, 50);
        cout << "Unesi autora knjige: ";
        cin.getline(autor, 50);
        cout << "Unesi godinu izdanja knjige: ";
        cin >> godinaIzdanja;
        cout << "Unesi broj primjeraka knjige: ";
        cin >> brojPrimjeraka;
    }

    //kreirati funkciju za ispis
    
    void ispis() {
        cout << endl;
        cout << "Sifra knjige: " << sifra << endl;
        cout << "Naziv knjige: " << naziv << endl;
        cout << "Autor knjige: " << autor << endl;
        cout << "Godina izdanja knjige: " << godinaIzdanja << endl;
        cout << "Broj primjeraka knjige: " << brojPrimjeraka << endl;
    }
    
    //kreirati funkciju koja ce omoguciti izmjenu broja primjeraka knjige)-> funkcija kao paramtera prima novi broj primjeraka

    void izmjenaBrPrimjeraka(int noviBroj) {
        brojPrimjeraka = noviBroj;
    }
};

struct Posudba {
    int brojPosudbe;
    char datumPosudbe[20];
    int brojDana;//nakon koliko dana knjiga mora biti vracena
    Knjiga knjiga;

    
    //napraviti funkciju za unos
    
    void unos() {
        cout << "Unesi broj posudbe: ";
        cin >> brojPosudbe;
        cin.ignore();
        cout << "Unesi datum posudbe: ";
        cin.getline(datumPosudbe, 20);
        cout << "Za koliko dana knjiga mora biti vracena: ";
        cin >> brojDana;

        cout << "Unos knjige: " << endl;
        knjiga.unos();
    }

    //napraviti funkciju za ispis

    void ispis() {
        cout << "Broj posudbe: " << brojPosudbe << endl;
        cout << "Datum posudbe: " << datumPosudbe << endl;
        cout << "Knjiga mora biti vracena za: " << brojDana << " dana" << endl;
        cout << endl;
        cout << "Informacije o knjizi: " << endl;
        knjiga.ispis();
    }
};


struct Clan {
    int brojKarte;
    char imePrezime[50];
    char telefon[20];
    Posudba posudjeneKnjige[MAX];
    int brojPosudjenihKnjiga;
    int brojPosudbe;

    //napraviti funkciju za unos podataka clana -> kada se unosi clan ne unosi se automatski i posudjenje knjige samo se broj posudjenih stavi na 0

    void unos() {
        cout << "Unesi broj karte: ";
        cin >> brojKarte;
        cin.ignore();
        cout << "Unesi ime i prezime clana: ";
        cin.getline(imePrezime, 50);
        cout << "Unesi telefon clana: ";
        cin.getline(telefon, 20);
        brojPosudjenihKnjiga = 0;
        brojPosudbe = 0;
    }

    //napraviti funkciju za ispis podataka ukljucujuci i trenutno posudjene knjige

    void ispis() {
        cout << "Broj karte: " << brojKarte <<endl;
        cout << "Ime i prezime: " << imePrezime << endl;
        cout << "Telefon: " << telefon << endl;
        cout << "Broj posudjenih knjiga: " << brojPosudjenihKnjiga << endl;

        cout << endl << endl;

        for (int i = 0;i < brojPosudjenihKnjiga;i++) {
        cout << endl << "---------- " << i + 1 <<"." << " POSUDBA ----------" << endl;

            posudjeneKnjige[i].ispis();
            cout << endl;
        }
    }

    //napraviti funkciju posudiKnjigu koja omogucava dodavanje u niz nove posudbe -> onemoguciti dodavanje posudbne ako se dostigao maksimalan broj posudba

    void posudiKnjigu(Knjiga knjiga) {
        if (brojPosudjenihKnjiga >= MAX) {
            cout << "Broj posudjenih knjiga je prekoracen!" << endl;
            return;
        }

        posudjeneKnjige[brojPosudjenihKnjiga++].knjiga=knjiga;
    }

    void dodajPosudbu(Posudba posudba) {
        posudjeneKnjige[brojPosudbe++] = posudba;
    }

    //napraviti funkciju vratiKnjigu koja kroz parametar prima sifru knjige. Na osnovu sifre pronaci posudjenu knjigu i ukloniti je iz niza posudjenih knjiga

    void vratiKnjigu(int sifraKnjige) {
        for (int i = 0;i < brojPosudjenihKnjiga;i++) {
            if (posudjeneKnjige[i].knjiga.sifra == sifraKnjige) {
                for (int j = i;j < brojPosudjenihKnjiga - 1;j++) {
                    posudjeneKnjige[j] = posudjeneKnjige[j + 1];
                }
                brojPosudjenihKnjiga--;

                cout << "Knjiga vracena!" << endl;
            }
            
        }
    }

    //napraviti funkciju koja ce vratiti ukupan broj posudjenih knjiga clana

    int vratiBrojPosudjenih() {
        return brojPosudjenihKnjiga;
    }
};


int main() {

    Clan clan;

    cout << endl << "---------- UNOS CLANA ----------" << endl;
    clan.unos();
    system("cls");

    cout << "---------- " << clan.brojPosudjenihKnjiga + 1 << ". POSUDBA ----------" << endl;

    Posudba posudba1;
    posudba1.unos();
    clan.dodajPosudbu(posudba1);
    clan.posudiKnjigu(posudba1.knjiga);
    system("cls");

    cout << "---------- " << clan.brojPosudjenihKnjiga + 1 << ". POSUDBA ----------" << endl;

    Posudba posudba2;
    posudba2.unos();
    clan.dodajPosudbu(posudba2);
    clan.posudiKnjigu(posudba2.knjiga);
    system("cls");

    cout << "---------- " << clan.brojPosudjenihKnjiga + 1 << ". POSUDBA ----------" << endl;

    Posudba posudba3;
    posudba3.unos();
    clan.dodajPosudbu(posudba3);
    clan.posudiKnjigu(posudba3.knjiga);
    system("cls");

    clan.vratiKnjigu(420);

    cout << endl << "---------- ISPIS CLANA ----------" << endl;

    
    clan.ispis();


}
