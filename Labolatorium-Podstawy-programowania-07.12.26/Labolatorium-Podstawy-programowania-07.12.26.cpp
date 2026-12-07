// Labolatorium-Podstawy-programowania-07.12.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>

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

*/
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

    

    */


    Prostokat rectangle  = fiatRect(10, 5);
    cout << "Obwod prostokata: " << obwod(rectangle) << endl; 






}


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
