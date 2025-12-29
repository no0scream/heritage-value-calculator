#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// Глобальные переменные для хранения данных об объекте
string objectName;
double area = 0;
int objectType = 0, region = 0, condition = 0, significance = 0;
bool dataEntered = false;

// Базовая ставка за 1 м²
const double BASE_RATE = 5000.0;

int showMenu() {
    cout << "\n=== СИСТЕМА ОЦЕНКИ СТОИМОСТИ ОБЪЕКТОВ КУЛЬТУРНОГО НАСЛЕДИЯ ===\n";
    cout << "1. Ввести данные об объекте\n";
    cout << "2. Рассчитать стоимость\n";
    cout << "3. Демонстрационный расчёт\n";
    cout << "4. Выход\n";
    cout << "Выберите пункт меню (1-4): ";
    
    int choice;
    cin >> choice;
    cin.ignore(); // очистка буфера
    return choice;
}

void inputObjectData() {
    cout << "\n--- ВВОД ДАННЫХ ОБ ОБЪЕКТЕ ---\n";
    cout << "Наименование объекта: ";
    getline(cin, objectName);
    
    cout << "Тип объекта (1-здание, 2-усадьба, 3-памятник, 4-ансамбль): ";
    cin >> objectType;
    while (objectType < 1 || objectType > 4) {
        cout << "Ошибка! Введите 1-4: ";
        cin >> objectType;
    }
    
    cout << "Регион (1-Москва, 2-крупный город, 3-малый город, 4-село): ";
    cin >> region;
    while (region < 1 || region > 4) {
        cout << "Ошибка! Введите 1-4: ";
        cin >> region;
    }
    
    cout << "Площадь, м²: ";
    cin >> area;
    while (area <= 0) {
        cout << "Ошибка! Площадь должна быть > 0: ";
        cin >> area;
    }
    
    cout << "Состояние (1-хорошее, 2-удовлетворительное, 3-неудовлетворительное): ";
    cin >> condition;
    while (condition < 1 || condition > 3) {
        cout << "Ошибка! Введите 1-3: ";
        cin >> condition;
    }
    
    cout << "Значимость (1-местная, 2-региональная, 3-федеральная): ";
    cin >> significance;
    while (significance < 1 || significance > 3) {
        cout << "Ошибка! Введите 1-3: ";
        cin >> significance;
    }
    
    dataEntered = true;
    cout << "Данные успешно сохранены!\n";
    cin.ignore();
}

double calculateHeritageValue(double area, int objectType, int region, int condition, int significance) {
    double baseValue = area * BASE_RATE;
    
    // Коэффициенты по типу объекта
    double kType = (objectType == 1) ?
