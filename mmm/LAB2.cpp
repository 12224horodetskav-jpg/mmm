#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

#ifdef _WIN32
#include <windows.h>
#pragma execution_character_set("utf-8")
#endif

using namespace std;

//  КЛАС ДВИГУН 
class Engine {
private:
    double volume;
    int    power;
    string factory;

public:
    // Конструктор за замовчуванням
    Engine() : volume(0), power(0), factory("N/A") {}

    // Конструктор з 1 параметром (об'єм)
    explicit Engine(double v) : volume(v), power(0), factory("N/A") {}

    // Конструктор з 2 параметрами (об'єм + потужність)
    Engine(double v, int hp) : volume(v), power(hp), factory("N/A") {}

    // Конструктор з 3 параметрами
    Engine(double v, int hp, const string& sn) : volume(v), power(hp), factory(sn) {}

    // Деструктор
    ~Engine() = default;

    // Геттери 
    double getVolume()        const { return volume; }
    int    getPower()      const { return power; }
    const string& getFactory()const { return factory; }

    // Сеттери 
    void setPower(double v) { volume = v; }
    void set(int hp) { power = hp; }
    void setFactory(const string& sn) { factory = sn; }

    // Метод для виведення інформації про двигун
    void print() const {
        cout << "Двигун: об'єм = " << volume
            << " л, потужність = " << power
            << " к.с., заводський № = " << factory << endl;
    }
};

// КЛАС АВТОМОБІЛЬ
class Car {
private:
    Engine  engine;
    string  brand;
    string  color;
    string  registr;

public:

    Car()
        : engine(), brand("N/A"), color("білий"), registr("AA0000AA") {
    }


    explicit Car(const string& m)
        : engine(), brand(m), color("білий"), registr("AA0000AA") {
    }


    Car(const string& m, const string& c)
        : engine(), brand(m), color(c), registr("AA0000AA") {
    }


    Car(const string& m, const string& c, const string& reg)
        : engine(), brand(m), color(c), registr(reg) {
    }


    Car(const string& m, const string& c, const string& reg, const Engine& d)
        : engine(d), brand(m), color(c), registr(reg) {
    }


    ~Car() = default;

    // Геттери
    const Engine& getEngine() const { return engine; }
    const string& getMarka()  const { return brand; }
    const string& getKolir()  const { return color; }
    const string& getReestr() const { return registr; }

    // Сеттери
    void setEngine(const Engine& d) { engine = d; }
    void setMarka(const string& m) { brand = m; }
    void setKolir(const string& c) { color = c; }
    void setReestr(const string& r) { registr = r; }

    // Заміна кольору та номера 
    void changeColor(const string& newColor) { color = newColor; }
    void changeRegistration(const string& newReg) { registr = newReg; }


    void print() const {
        cout << "Автомобіль: " << brand
            << ", колір: " << color
            << ", реєстр. №: " << registr << endl;
        engine.print();
    }
};


int main() {

#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    // Створення автомобіля за замовчуванням
    Car a0;
    a0.print();

    // Зміна кольору та номера
    a0.changeColor("червоний");
    a0.changeRegistration("BC1234AB");
    a0.print();

    return 0;
}
