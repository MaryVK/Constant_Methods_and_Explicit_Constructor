#include <iostream>
#include <Windows.h>
#include <cstring>
#include "text_file.h"
#include "binary_file.h"
#include "Constant_Methods_and_Explicit_constructor.h"

using namespace std;


    Reservoir::Reservoir() : name(nullptr), width(0), length(0), depth(0), type("неизвестно") {
        name = new char[1];
        name[0] = '\0';
    }

    Reservoir::Reservoir(const char* n, double w, double l, double d, const string& t) : width(w), length(l), depth(d), type(t) {
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
    }

    Reservoir::Reservoir(const Reservoir& other) {
        name = new char[strlen(other.name) + 1];
        strcpy_s(name, strlen(other.name) + 1, other.name);
        width = other.width;
        length = other.length;
        depth = other.depth;
        type = other.type;
    }

    Reservoir::~Reservoir() {
        delete[] name;
    }


    void Reservoir::setName(const char* n) {
        delete[] name;
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
    }

    void Reservoir::setWidth(double w) {
        width = w;
    }

    void Reservoir::setLength(double l) {
        length = l;
    }

    void Reservoir::setDepth(double d) {
        depth = d;
    }

    void Reservoir::setType(const string& t) {
        type = t;
    }

    const char* Reservoir::getName() const {
        return name;
    }

    double Reservoir::getWidth() const {
        return width;
    }

    double Reservoir::getLength() const {
        return length;
    }

    double Reservoir::getDepth() const {
        return depth;
    }

    string Reservoir::getType() const {
        return type;
    }

    double Reservoir::Volume() const {
        return width * length * depth;
    }

    double Reservoir::Area() const {
        return width * length;
    }

    bool Reservoir::SameType(const Reservoir& other) const {
        return type == other.type;
    }

    bool Reservoir::AreaComparison(const Reservoir& other) const {
        if (type == other.type) {
            return Area() > other.Area();
        }
        else {
            cout << "Нельзя сравнивать разные типы водоёмов" << endl;
            return false;
        }
    }

    void Reservoir::Copy(const Reservoir& other) {
        setName(other.name);
        width = other.width;
        length = other.length;
        depth = other.depth;
        type = other.type;
    }

    void Reservoir::Print() const {
        cout << "Название: " << name << endl;
        cout << "Тип: " << type << endl;
        cout << "Ширина: " << width << endl;
        cout << "Длина: " << length << endl;
        cout << "Глубина: " << depth << endl;
        cout << "Объём: " << Volume() << endl;
        cout << "Площадь: " << Area() << endl;
    }





int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Reservoir reservoirs[3] = {
        Reservoir("Байкал", 80000, 636000, 1642, "озеро"),
        Reservoir("Хуанхэ", 360, 5464000, 30, "река"),
        Reservoir("Адриатическое", 200000, 800000, 1233, "море")
    };

    for (int i = 0; i < 3; i++) {
        reservoirs[i].Print();
        cout << endl;
    }

    saveFile_txt(reservoirs, 3, "output.txt");
    saveFile_bin(reservoirs, 3, "output.bin");
}


