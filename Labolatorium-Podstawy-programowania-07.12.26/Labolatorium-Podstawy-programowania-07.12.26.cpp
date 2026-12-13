// Labolatorium-Podstawy-programowania-07.12.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <string>
#include <cstdlib>

using namespace std; 

/*
struct Point
{
    int x;
    int y;
    string name = "Mr. Dot";
};

struct Trojkat
{
    int a, b, c; 
};


struct Struktura
{
    int alfa = 45; 
    int beta = 45; 
    char gamma = 90; 
};
typedef Struktura ALiczbaTwoichBokowBedzieRownaTrzy;
typedef int LiczbaRzeczywista; 


struct DaneOsobowe
{
    string imie = "";
    string nazwisko = "";
    int wiek = -1; 
};


struct Point
{
    int x = -1; 
    int y = -1; 
    double angle = -1; 
};
struct Trojkat
{
    Point a; 
    Point b; 
    Point c = { 0, 0, 0.0 };
    string name = "";

};


struct Bok
{
    int dlugosc = -1; 
    string nazwa = "";
};


struct Prostokat
{
    Bok a = { 0, "Bok #1" }; 
    Bok b = { 0, "Bok #2" };
};

int obwod(Prostokat);

Prostokat fiatRect(int, int); 




struct Trojkat
{
    int a, b, c; 
};

void modyfikujNieprawidlowo(Trojkat tmp);
void modyfikuj(Trojkat* tmp);

struct DaneOsobowe
{
    string imie = "";
    string nazwisko = "";
    int wiek = -1; 
};

*/





// ----------------------------------

    // Do zadan

struct Wspolzedne
{
    int x; 
    int y; 
};


struct Prostokat
{
    int a; 
    int b; 
};

double zwroc_pole(struct Prostokat p)
{
    double wynik = p.a * p.b;
    return wynik;      
}







struct Ksiazka
{
    string tytul; 
    string autor;
    int rok_wydania; 
    int liczba_stron; 

};



struct Produkt
{
    string nazwa_produktu = "";
    double cena = -1; 
    int liczba_w_magazynie = -1; 


};

struct Student
{
    string imie = "";
    string nazwisko = "";
    double ocena; 
};

struct DataUrodzenia
{
    int dzien = -1; 
    int miesiac = -1; 
    int rok = -1; 
};
struct Osoba
{
    string imie = "";
    string nazwisko = "";
    DataUrodzenia a; 
   
};

struct Punkt
{
    int x = -1; 
    int y = -1; 
};
Punkt utworzPunkt(int x, int y)
{
    Punkt obiekt;
    obiekt.x = x; 
    obiekt.y = y; 
    return obiekt;
}
void Zadanie8()
{
    int a, b, c, d; 
    cout << "Podaj pierwsza wspolrzedna pierwszego punktu: ";
    cin >> a; 
    cout << "Podaj druga wspolrzedna pierwszego punktu: ";
    cin >> b;
    cout << "Podaj pierwsza wspolrzedna drugiego punktu: ";
    cin >> c; 
    cout << "Podaj druga wspolrzedna drugiego punktu: ";
    cin >> d; 
    Punkt p1 = utworzPunkt(a, b);
    Punkt p2 = utworzPunkt(c, d);

    cout << "Wspolzedne punktu pierwszego :(" << p1.x << ", " << p1.y << ")" << ", drugiego: (" << p2.x << ", " << p2.y << ")"   << endl;


}


struct Pracownik
{
    string imie = ""; 
    string nazwisko = "";
    double wynagrodzenie = -1; 
};
void podwyzka(Pracownik* osoba, double procent)
{
    
    osoba->wynagrodzenie += osoba->wynagrodzenie * (procent / 100 );
    cout << "Wynagrodzenie pracownika po podwyzce: " << osoba->wynagrodzenie <<  endl;
    
}
struct Samochod
{
    string marka = "";
    string model = "";
    int rok_produkcji = -1; 
    double przebieg = -1; 
};
 


    

int main()
{


    /*
    struct Point punkcik; 
    punkcik.x = 10; 
    punkcik.y = 10; 
    cout << "Nazywam sie " << punkcik.name << " a moje wspolrzedne to: |" << punkcik.x << "," << punkcik.y << "|" << endl; 

    Point kropka; 
    kropka.x = 20; 
    kropka.y = 30; 
    kropka.name = "Black Hole "; 
    cout << "Nazywam sie " << kropka.name << " a moje wspolrzedne to: |" << kropka.x << "," << kropka.y << "|" << endl;

    Point mysterious_dot; 
    cout << "Mysterious_dot.x:" << mysterious_dot.x << endl; 
    cout << "Mysterious_dot.y: " << mysterious_dot.y << endl; 
    

    Trojkat trg; 
   
    trg.a = 45; 
    trg.b = 40; 
    trg.c = 95;
    cout << "Suma katow: " << trg.a + trg.b + trg.c << endl; 

    


    Struktura trg;
    ALiczbaTwoichBokowBedzieRownaTrzy mrTrojkat; 
    LiczbaRzeczywista int_JamesInt = 007; 
    cout << "Suma: " << mrTrojkat.alfa + mrTrojkat.beta + mrTrojkat.gamma << endl;
    cout << int_JamesInt << endl; 
    printf("Wciaz int: %d\n", int_JamesInt);
    


    DaneOsobowe pracownicy[10] = { { "Anna", "Kubik", 20 },
        { "Jan", "Nowak", 23, },{ "Marcin", "Kowalski", 27 } };
    pracownicy[3].imie = "Szymon"; 
    pracownicy[3].nazwisko = " lewandowski"; 
    pracownicy[3].wiek = 30; 
    pracownicy[4].imie = "Aneta";
    pracownicy[4].nazwisko = " Mysz"; 
    pracownicy[4].wiek = 23; 

    int indeks = 0; 
    while (pracownicy[indeks].wiek != -1)
    {
        cout << "#D: " << indeks << "Imie: " << pracownicy[indeks].imie << "Nazwisko: " << pracownicy[indeks].nazwisko << "Wiek: " << pracownicy[indeks].wiek << endl; 
        indeks++;
    }
    


    Trojkat triangle; 
    triangle.a.x = 10; 
    triangle.a.y = 10; 
    triangle.a.angle = 90.0; 
    triangle.b.x = 5; 
    triangle.b.y = 5; 
    triangle.b.angle = 45.0;
    triangle.c.x = 15; 
    triangle.c.y = 5; 
    triangle.c.angle = 45.0; 
    triangle.name = "Trojkat 1";

    cout << "Nazwa: " << triangle.name << endl;

    cout << "Punkt A: (" << triangle.a.x << ", " << triangle.a.y << "), kat: " << triangle.a.angle << endl;
    cout << "Punkt B: (" << triangle.b.x << ", " << triangle.b.y << "), kat: " << triangle.b.angle << endl;
    cout << "Punkt C: (" << triangle.c.x << ", " << triangle.c.y << "), kat: " << triangle.c.angle << endl;


    Trojkat trg = { { 10, 10, 90.0 },{ 5, 5, 45.0 },{ 15, 5, 45.0 }, "Trojkat 2" };

    cout << "Nazwa: " << trg.name << endl;

    cout << "Punkt A: (" << trg.a.x << ", " << trg.a.y << "), kat: " << trg.a.angle << endl;
    cout << "Punkt B: (" << trg.b.x << ", " << trg.b.y << "), kat: " << trg.b.angle << endl;
    cout << "Punkt C: (" << trg.c.x << ", " << trg.c.y << "), kat: " << trg.c.angle << endl;

    

    


    Prostokat rectangle  = fiatRect(10, 5);
    cout << "Obwod prostokata: " << obwod(rectangle) << endl; 


    


    Trojkat trg;
    trg.a = 1; 
    trg.b = 2; 
    trg.c = 3; 
    modyfikujNieprawidlowo(trg);
    cout << "Obwod: " <<  trg.a + trg.b + trg.c << endl; 
    modyfikuj(&trg);
    cout << "Obwod: " << trg.a + trg.b + trg.c << endl; 
    

    int rozmiar; 
    cout << "Podaj liczbe pracownikow: ";
    cin >> rozmiar; 

    DaneOsobowe* pracownicy = new DaneOsobowe[rozmiar]; 

    for (int i = 0; i < rozmiar; i++)
    {
        cout << "Pracownik " << i + 1 << ":" << endl; 
        cout << "Imie: ";
        cin >> pracownicy[i].imie;
        cout << "Nazwisko: ";
        cin >> pracownicy[i].nazwisko; 
        cout << "Wiek: ";
        cin >> pracownicy[i].wiek;
    }
    for (int i = 0; i < rozmiar; i++)
    {
        cout << "Pracownik " << i + 1 << ":" << pracownicy[i].imie << " " << pracownicy[i].nazwisko << " " << pracownicy[i].wiek << "lat" << endl; 
    }

    delete[] pracownicy;
    

    // inny przykład do tej samej struktury 


    DaneOsobowe jasiu;
    jasiu.imie = "Jan"; 
    jasiu.wiek = 10; 

    DaneOsobowe* ania = new DaneOsobowe;
    (*ania).imie = "Anna"; 
    ania->imie = "Anna";
    cout << ania->imie << endl;
    delete ania; 

    */







    /*
    //Zadanie 1 


    struct Wspolzedne punkciki;
    punkciki.x = 5;
    punkciki.y = 10; 
    cout << "Wspolzedna punktu: ( " << punkciki.x << ", " << punkciki.y << " )" << endl; 
    
    //Zadanie 2 



    Prostokat mojProstokat;
    mojProstokat.a = 5; 
    mojProstokat.b = 5; 
    double pole = zwroc_pole(mojProstokat);
    cout << "Pole prostokata wynosi: " << pole << endl;

    
    //Zadanie 4

    Ksiazka ksiazka_1; 
    ksiazka_1.autor = "Adam Mickiewicz";
    ksiazka_1.tytul = "Dziady cz.2"; 
    ksiazka_1.rok_wydania = 1823; 
    ksiazka_1.liczba_stron = 45; 
    cout << "Ksiazka zatytulowana: " << ksiazka_1.tytul << endl << "Autorstwa: " << ksiazka_1.autor << endl << "Wydana w roku: " << ksiazka_1.rok_wydania << endl << "Dluga na: " << ksiazka_1.liczba_stron << " stron." << endl; 
    Ksiazka ksiazka_2;
    ksiazka_2.autor = "Charles Dickens";
    ksiazka_2.tytul = "Opowiesc Wigilijna";
    ksiazka_2.rok_wydania = 1843;
    ksiazka_2.liczba_stron = 125;
    cout << "\nKsiazka zatytulowana: " << ksiazka_2.tytul << endl << "Autorstwa: " << ksiazka_2.autor << endl << "Wydana w roku: " << ksiazka_2.rok_wydania << endl << "Dluga na: " << ksiazka_2.liczba_stron << " stron." << endl;
    
    //Zadanie 5
   
    Produkt tablica[5]; 
    for (int i = 0; i < 5; i++)
    {
         cout << "Podaj nazwe [" << i + 1 << "] produktu: ";
         cin >> tablica[i].nazwa_produktu;
         cout << "Podaj cene: ";
         cin >> tablica[i].cena; 
         cout << "Podaj liczbe sztuk w magazynie: ";
         cin >> tablica[i].liczba_w_magazynie;
          

        
    }

    cout << "Nazwa, \tcena, \tilosc" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << tablica[i].nazwa_produktu << "\t" << tablica[i].cena << "\t" << tablica[i].liczba_w_magazynie  << endl;
    }

    double suma = 0; 
    for (int i = 0; i < 5; i++)
    {
        suma += tablica[i].cena * tablica[i].liczba_w_magazynie;
    }
    cout << "Cena wszystkich podanych produktow: " << suma << endl;
   
    

    //Zadanie 6

    double srednia = 0;
    Student tablica[5]; 
    for (int i = 0; i < 5; i++)
    {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "Imie: ";
        cin >> tablica[i].imie;
        cout << "Nazwisko: ";
        cin >> tablica[i].nazwisko;
        cout << "Ocena: ";
        cin >> tablica[i].ocena; 
    }
    for (int i = 1; i < 5; i++)
    {
        srednia += tablica[i].ocena;
    }
    Student NajlepszyStudent = tablica[0];
    for (int i = 0; i < 5; i++)
    {
        if (NajlepszyStudent.ocena < tablica[i].ocena)
        {
            NajlepszyStudent = tablica[i];
        }
    }
    
    
    cout << "Srednia ocena w grupie: " << srednia / 5 << endl;
    cout << "Student z najlepsza ocena: " << NajlepszyStudent.imie << " " << NajlepszyStudent.nazwisko << " (" << NajlepszyStudent.ocena << ")" << endl;
    
    cout << "Studenci z ocenami powyzej sredniej: " << endl;

    for (int i = 0; i < 5; i++)
    {
        if (tablica[i].ocena > srednia / 5)
        {
            cout << tablica[i].imie << " " << tablica[i].nazwisko << " " << tablica[i].ocena << endl;
        }
    }
    
    

    //Zadanie 7 
    
    Osoba osoba_1;
    cout << "Podaj imie: ";
    cin >> osoba_1.imie;
    cout << "Podaj nazwisko: ";
    cin >> osoba_1.nazwisko; 
    cout << "Podaj dzien urodzenia: ";
    cin >> osoba_1.a.dzien;
    cout << "Podaj miesiac urodzenia: ";
    cin >> osoba_1.a.miesiac;
    cout << "Podaj rok urodzenia: ";
    cin >> osoba_1.a.rok;
    cout << "Nazywam sie " << osoba_1.imie << " " << osoba_1.nazwisko << ", urodzilem sie: " << osoba_1.a.dzien << "-" << osoba_1.a.miesiac << "-" << osoba_1.a.rok << endl;
    
    //Zadanie 8

    Zadanie8();
    
    
    //Zadanie 9 
    
    double ileProcent;
    Pracownik pracownik1;
    cout << "Imie pracownika: ";
    cin >> pracownik1.imie; 
    cout << "Nazwisko pracownika: "; 
    cin >> pracownik1.nazwisko;
    cout << "Wynagrodzenie pracownika: ";
    cin >> pracownik1.wynagrodzenie;
    cout << "O ile procent zwiekszyc wynagrodzenie pracownika: ";
    cin >> ileProcent;

    cout << "Wynagrodzenie pracownika przed podwyzka: " << pracownik1.wynagrodzenie << endl;

    podwyzka(&pracownik1, ileProcent);

    cout << "Wynagrodzenie pracownika po podwyzce: " << pracownik1.wynagrodzenie << endl;

    
    //Zadanie 10

    Samochod* auto1 = new Samochod; 
    cout << "Podaj marke: ";
    cin >> auto1->marka;
    cout << "Podaj model: ";
    cin >> auto1->model;
    cout << "Podaj rok: ";
    cin >> auto1->rok_produkcji; 
    cout << "podaj przebieg: ";
    cin >> auto1->przebieg; 

    system("cls");

    cout << "\nDane samochodu:" << endl;
    cout << "Marka: " << auto1->marka << endl;
    cout << "Model: " << auto1->model << endl;
    cout << "Rok produkcji: " << auto1->rok_produkcji << endl;
    cout << "Przebieg: " << auto1->przebieg << " km" << endl;


    delete auto1; 
    */

    //Zadanie 11 
    

    
    







}
/*

Prostokat fiatRect(int size1, int size2)
{
    cout << "Funkcja fiatRect dostala int y: " << size1 << " i " << size2 << endl; 
    Prostokat tmp; 
    tmp.a.dlugosc = size1; 
    tmp.b.dlugosc = size2; 
    cout << "Zwracam prostokat na bazie podanych dlugosci. " << endl; 
    return tmp; 
}
int obwod(Prostokat x)
{
    cout << " === Wewnatrz funcji obwod === " << endl; 
    cout << "Bok 1: " << x.a.nazwa << " = " << x.a.dlugosc << "cm" << endl; 
    cout << "Bok 2: " << x.b.nazwa << " = " << x.b.dlugosc << "cm" << endl;
    int obwod = (x.a.dlugosc + x.b.dlugosc) * 2; 
    return obwod;
}

void modyfikujNieprawidlowo(Trojkat tmp)
{
    tmp.a = 10;
    tmp.b = 10; 
    tmp.c = 10; 
}

void modyfikuj(Trojkat* tmp)
{
    (*tmp).a = 10; 
    (*tmp).b = 10; 
    (*tmp).c = 10; 
}
*/