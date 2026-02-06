
#ifndef GRAF_H
#define GRAF_H

#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

struct Graf {
    vector<vector<int>> v;
    vector<string> boje;

    Graf(int n) {
        v = vector<vector<int>>(n);
        boje = vector<string>(n);
    }

    void PostaviBoju(int a, string b) {
        boje[a] = b;
    }

    void DodajGranu(int a, int b) {
        v[a].push_back(b);
    }

    vector<int> TopoloskoSortiranje();

    vector<vector<int>> SvaTopoloskaSortiranja();

private:
    void DFS_SvaSortiranja(
        vector<int>& trenutni,
        vector<int>& ulazniStepen,
        unordered_set<int>& dostupni,
        unordered_set<string>& iskoristeneBoje,
        string trenutnaBoja,
        vector<vector<int>>& svaSortiranja
    );
};

#endif

