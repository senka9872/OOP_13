#include <iostream>
#include <cstring>
#include <string>
using namespace std;

class Liquid {
protected:
    char* Name;
    double Density;

public:
    Liquid() {
        Name = new char[1];
        Name[0] = '\0';
        Density = 0;
    }

    Liquid(const char* name, double density) {
        Name = new char[strlen(name) + 1];
        strcpy(Name, name);
        Density = density;
    }

    Liquid(const Liquid& other) {
        Name = new char[strlen(other.Name) + 1];
        strcpy(Name, other.Name);
        Density = other.Density;
    }

    virtual ~Liquid() {
        delete[] Name;
    }

    void SetDensity(double density) {
        Density = density;
    }

    virtual void Show() const {
        cout << "Name: " << Name << endl;
        cout << "Density: " << Density << " g/cm3" << endl;
    }
};

class Drink : public Liquid {
private:
    string Color;
    bool Taste;

public:
    Drink() : Liquid() {
        Color = "Unknown";
        Taste = false;
    }

    Drink(const char* name, double density) : Liquid(name, density) {
        Color = "Unknown";
        Taste = false;
    }

    Drink(const char* name, double density, string color) : Liquid(name, density) {
        Color = color;
        Taste = false;
    }

    Drink(const char* name, double density, string color, bool taste)
        : Liquid(name, density) {
        Color = color;
        Taste = taste;
    }

    ~Drink() {
    }

    void SetColor(string color) {
        Color = color;
    }

    void SetTaste(bool taste) {
        Taste = taste;
    }

    void Show() const override {
        Liquid::Show();
        cout << "Color: " << Color << endl;
        cout << "Taste: " << (Taste ? "Sweet" : "Not sweet") << endl;
    }
};

int main() {
    Drink drink1;
    Drink drink2("Water", 1.0);
    Drink drink3("Juice", 1.05, "Orange");
    Drink drink4("Lemonade", 1.03, "Yellow", true);

    cout << "Drink 1:" << endl;
    drink1.Show();

    cout << "\nDrink 2:" << endl;
    drink2.Show();

    cout << "\nDrink 3:" << endl;
    drink3.Show();

    cout << "\nDrink 4:" << endl;
    drink4.Show();

    drink4.SetDensity(1.08);
    drink4.SetColor("Light yellow");
    drink4.SetTaste(false);

    cout << "\nDrink 4 after changes:" << endl;
    drink4.Show();

    return 0;
}