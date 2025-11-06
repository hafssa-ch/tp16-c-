#include <iostream>
#include <vector>
#include <algorithm>  
using namespace std;

class Observateur {
public:
    virtual void mettreAJour(float temp, float hum, float pres) = 0;
    virtual ~Observateur() = default;
};

class StationMeteo {
    float temperature, humidite, pression;
    vector<Observateur*> observateurs;
public:
    void ajouterObservateur(Observateur* o) { observateurs.push_back(o); }

    void supprimerObservateur(Observateur* o) {
        observateurs.erase(
            std::remove(observateurs.begin(), observateurs.end(), o),
            observateurs.end()
        );
    }

    void notifier() {
        for (auto* o : observateurs)
            o->mettreAJour(temperature, humidite, pression);
    }

    void setMesures(float t, float h, float p) {
        temperature = t; humidite = h; pression = p;
        notifier();
    }
};

class AffichageTemperature : public Observateur {
public:
    void mettreAJour(float temp, float, float) override {
        cout << "Température: " << temp << "°C" << endl;
    }
};

class AffichageHumidite : public Observateur {
public:
    void mettreAJour(float, float hum, float) override {
        cout << "Humidité: " << hum << "%" << endl;
    }
};

class AffichagePression : public Observateur {
public:
    void mettreAJour(float, float, float pres) override {
        cout << "Pression: " << pres << " hPa" << endl;
    }
};

int main() {
    StationMeteo station;
    AffichageTemperature temp;
    AffichageHumidite hum;
    AffichagePression pres;

    station.ajouterObservateur(&temp);
    station.ajouterObservateur(&hum);
    station.ajouterObservateur(&pres);

    station.setMesures(25.3, 60.5, 1012.4);
    station.setMesures(26.1, 55.2, 1010.8);

    return 0;
}
