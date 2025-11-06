
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


class StrategieTri {
public:
    virtual void trier(vector<string>& donnees) = 0;
    virtual ~StrategieTri() = default;
};


class TriCroissant : public StrategieTri {
public:
    void trier(vector<string>& donnees) override {
        sort(donnees.begin(), donnees.end());
    }
};


class TriDecroissant : public StrategieTri {
public:
    void trier(vector<string>& donnees) override {
        sort(donnees.rbegin(), donnees.rend());
    }
};


class TriParLongueur : public StrategieTri {
public:
    void trier(vector<string>& donnees) override {
        sort(donnees.begin(), donnees.end(),
            [](const string& a, const string& b) {
                return a.size() < b.size();
            });
    }
};

class GestionnaireTri {
private:
    StrategieTri* strategie;
public:
    GestionnaireTri() : strategie(nullptr) {}

    void setStrategie(StrategieTri* s) {
        strategie = s;
    }

    void trier(vector<string>& donnees) {
        if (strategie)
            strategie->trier(donnees);
        else
            cout << "Aucune stratégie définie !" << endl;
    }
};

void afficher(const vector<string>& donnees) {
    for (const auto& s : donnees)
        cout << s << " ";
    cout << endl;
}

int main() {
    vector<string> mots = {"lion", "chat", "tigre", "ours", "panthere"};

    GestionnaireTri gestionnaire;

    TriCroissant croissant;
    TriDecroissant decroissant;
    TriParLongueur longueur;

    cout << "Données initiales : ";
    afficher(mots);

 
    gestionnaire.setStrategie(&croissant);
    gestionnaire.trier(mots);
    cout << "Tri croissant : ";
    afficher(mots);

   
    gestionnaire.setStrategie(&decroissant);
    gestionnaire.trier(mots);
    cout << "Tri décroissant : ";
    afficher(mots);

    
    gestionnaire.setStrategie(&longueur);
    gestionnaire.trier(mots);
    cout << "Tri par longueur : ";
    afficher(mots);

    return 0;
}
