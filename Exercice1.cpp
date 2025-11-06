
#include <iostream>
#include <string>
using namespace std;

class Configuration {
private:
    string fichier, utilisateur, motDePasse;
    static Configuration* instance;

    Configuration() : fichier("config.txt"), utilisateur("admin"), motDePasse("1234") {}

    Configuration(const Configuration&) = delete;
    Configuration& operator=(const Configuration&) = delete;

public:
    static Configuration* getInstance() {
        if (instance == nullptr)
            instance = new Configuration();
        return instance;
    }

    void afficherParametres() const {
        cout << "Fichier: " << fichier << ", Utilisateur: " << utilisateur
             << ", Mot de passe: " << motDePasse << endl;
    }
};

Configuration* Configuration::instance = nullptr;

int main() {
    Configuration* c1 = Configuration::getInstance();
    Configuration* c2 = Configuration::getInstance();

    c1->afficherParametres();
    cout << "Même instance ? " << (c1 == c2 ? "Oui" : "Non") << endl;

    return 0;
}
