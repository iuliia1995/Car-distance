#include <iostream>
#include <vector>
#include <cstdlib>
#include "interface.h"
#include "GasolineCar.h"
#include "ElectricCar.h"

using namespace std;

int main()
{
    setlocale(0, "");

    srand(time(0));

    vector<IVehicle*> vehicles;

    vehicles.push_back(new ElectricCar(50));
    vehicles.push_back(new GasolineCar(20));

    int choice, liters, distance;

    while (true)
    {
        cout << 
            "1. Дозаправка/Зарядка" << endl <<
            "2. Поехать" << endl <<
            "3. Получить информацию" << endl <<
            "4. Выход" << endl <<
            "Что выбрать? "; 

        cin >> choice;

        if (choice == 4) break;

        switch (choice)
        {
        case 1:
            cout << "Кол-во литров или кВтт для заряда ";
            cin >> liters;
            for (auto v : vehicles)
                v->refuel(liters);
            break;
        case 2:
            cout << "Кол-во сколько проедете ";
            cin >> distance;
            for (auto v : vehicles)
                v->drive(distance);
            break;
        case 3:
            for (auto v : vehicles)
                v->getInfo();
            break;

        default:
            cout << "Ошибка!";
            break;
        }
    }

    for (auto v : vehicles)
        delete v;

    return 0;
}
