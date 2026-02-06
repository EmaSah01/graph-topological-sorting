
#include "graf.h"
#include <stdexcept>

vector<int> Graf::TopoloskoSortiranje() {
    vector<int> rezultat;
    vector<int> ulazniStepen(v.size(), 0);

    for (int i = 0; i < v.size(); i++)
        for (int u : v[i])
            ulazniStepen[u]++;

    unordered_set<int> moguciSljedeci;
    for (int i = 0; i < v.size(); i++)
        if (ulazniStepen[i] == 0)
            moguciSljedeci.insert(i);

    unordered_set<string> iskoristeneBoje;
    string trenutnaBoja = "";

    for (int i = 0; i < v.size(); i++) {
        int sljedeci = -1;

        for (int x : moguciSljedeci) {
            string b = boje[x];

            if (b == "" || b == trenutnaBoja || iskoristeneBoje.find(b) == iskoristeneBoje.end()) {
                sljedeci = x;
                break;
            }
        }

        if (sljedeci == -1)
            throw runtime_error("Nije moguce topolosko sortiranje.");

        moguciSljedeci.erase(sljedeci);
        rezultat.push_back(sljedeci);

        string b = boje[sljedeci];
        if (b != "") {
            if (trenutnaBoja != "" && b != trenutnaBoja)
                iskoristeneBoje.insert(trenutnaBoja);
            trenutnaBoja = b;
        }

        for (int u : v[sljedeci]) {
            ulazniStepen[u]--;
            if (ulazniStepen[u] == 0)
                moguciSljedeci.insert(u);
        }
    }

    return rezultat;
}

vector<vector<int>> Graf::SvaTopoloskaSortiranja() {
    vector<vector<int>> svaSortiranja;

    vector<int> ulazniStepen(v.size(), 0);
    for (int i = 0; i < v.size(); i++)
        for (int u : v[i])
            ulazniStepen[u]++;

    unordered_set<int> dostupni;
    for (int i = 0; i < v.size(); i++)
        if (ulazniStepen[i] == 0)
            dostupni.insert(i);

    vector<int> trenutni;
    unordered_set<string> iskoristeneBoje;
    string trenutnaBoja = "";

    DFS_SvaSortiranja(trenutni, ulazniStepen, dostupni, iskoristeneBoje, trenutnaBoja, svaSortiranja);

    return svaSortiranja;
}

void Graf::DFS_SvaSortiranja(
    vector<int>& trenutni,
    vector<int>& ulazniStepen,
    unordered_set<int>& dostupni,
    unordered_set<string>& iskoristeneBoje,
    string trenutnaBoja,
    vector<vector<int>>& svaSortiranja
)
{
    if (trenutni.size() == ulazniStepen.size()) {
        svaSortiranja.push_back(trenutni);
        return;
    }

    vector<int> kandidati(dostupni.begin(), dostupni.end());
    for (int x : kandidati) {
        string b = boje[x];

        if (!(b == "" || b == trenutnaBoja || iskoristeneBoje.find(b) == iskoristeneBoje.end()))
            continue;

        vector<int> ulazniStepen_pomocni = ulazniStepen;
        unordered_set<int> dostupni_pomocni = dostupni;
        unordered_set<string> boje_pomocni = iskoristeneBoje;
        string staraBoja = trenutnaBoja;

        trenutni.push_back(x);
        dostupni.erase(x);

        if (b != "") {
            if (trenutnaBoja != "" && b != trenutnaBoja)
                iskoristeneBoje.insert(trenutnaBoja);
            trenutnaBoja = b;
        }

        for (int u : v[x]) {
            ulazniStepen[u]--;
            if (ulazniStepen[u] == 0)
                dostupni.insert(u);
        }

        DFS_SvaSortiranja(trenutni, ulazniStepen, dostupni, iskoristeneBoje, trenutnaBoja, svaSortiranja);

        trenutni.pop_back();
        ulazniStepen = ulazniStepen_pomocni;
        dostupni = dostupni_pomocni;
        iskoristeneBoje = boje_pomocni;
        trenutnaBoja = staraBoja;
    }
}
