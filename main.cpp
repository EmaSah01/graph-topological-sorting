#include <iostream>
#include <vector>
#include "graf.h"

using namespace std;

void Ispisi(const string& ime, Graf& G) {
    vector<vector<int>> sva = G.SvaTopoloskaSortiranja();
    cout << ime << " - broj sortiranja: " << sva.size() << endl;

    for (auto& s : sva) {
        for (int x : s)
            cout << x << "(" << (G.boje[x]==""?"-":G.boje[x]) << ") ";
        cout << endl;
    }
    cout << endl;
}

int main() {

    Graf g1(7);

    g1.PostaviBoju(0, "P");
    g1.PostaviBoju(1, "P");
    g1.PostaviBoju(2, "B");
    g1.PostaviBoju(3, "B");
    g1.PostaviBoju(4, "");
    g1.PostaviBoju(5, "Z");
    g1.PostaviBoju(6, "C");

    g1.DodajGranu(0, 2);
    g1.DodajGranu(1, 2);
    g1.DodajGranu(2, 3);
    g1.DodajGranu(4, 3);
    g1.DodajGranu(3, 5);
    g1.DodajGranu(3, 6);

    try {
        vector<int> jedno = g1.TopoloskoSortiranje();
        cout << "g1 - topolosko sortiranje:" << endl;
        for (int x : jedno)
            cout << x << "(" << (g1.boje[x]==""?"-":g1.boje[x]) << ") ";
        cout << endl << endl;
    }
    catch (const char* poruka) {
        cout << "g1 greska: " << poruka << endl << endl;
    }

    Ispisi("g1", g1);

    Graf g2(6);

    g2.PostaviBoju(0, "A");
    g2.PostaviBoju(1, "B");
    g2.PostaviBoju(2, "");
    g2.PostaviBoju(3, "C");
    g2.PostaviBoju(4, "");
    g2.PostaviBoju(5, "D");

    g2.DodajGranu(0, 2);
    g2.DodajGranu(1, 2);
    g2.DodajGranu(2, 3);
    g2.DodajGranu(2, 4);
    g2.DodajGranu(4, 5);

    Ispisi("g2", g2);

    Graf g3(5);

    g3.PostaviBoju(0, "A");
    g3.PostaviBoju(1, "B");
    g3.PostaviBoju(2, "C");
    g3.PostaviBoju(3, "");
    g3.PostaviBoju(4, "");

    g3.DodajGranu(0, 3);
    g3.DodajGranu(1, 3);
    g3.DodajGranu(2, 4);

    Ispisi("g3", g3);

    Graf g4(4);

    g4.PostaviBoju(0, "X");
    g4.PostaviBoju(1, "Y");
    g4.PostaviBoju(2, "Z");
    g4.PostaviBoju(3, "");

    g4.DodajGranu(0, 1);
    g4.DodajGranu(1, 2);
    g4.DodajGranu(2, 0);
    g4.DodajGranu(2, 3);

    cout << "g4 - pokusaj topoloskog sortiranja (ciklus):" << endl;

    try {
        vector<int> rez = g4.TopoloskoSortiranje();
        for (int x : rez)
            cout << x << "(" << (g4.boje[x]==""?"-":g4.boje[x]) << ") ";
        cout << endl;
    }
    catch (const char* poruka) {
        cout << "Greska: " << poruka << endl;
    }
}
