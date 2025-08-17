#pragma once
#include "in6addr.h"
#include <iostream>

using namespace std;

class GasolineCar : public IVehicle
{
private:
	double fuel;
public:
	GasolineCar(double initilFuel) : fuel(initilFuel) {}

	void refuel(int liters) override
	{
		fuel += liters;
		cout << "Заправлено " << liters << "литров. Запас " << fuel << endl;
	}

	void drive(int distance) override
	{
		double reqiredFuel = (distance * 9.6) / 100.0;
		if (fuel >= reqiredFuel)
		{
			fuel -= reqiredFuel;
			cout << "Проехали " << distance << " км, осталось " << fuel << endl;
		}
		else
		{
			cout << "Недостаточно топлива " << distance << " км " << endl << "можно примерно проехать " << (fuel * 100.0 / 9.6) << " км " << endl;
		}
	}

	void getInfo() const override
	{
		cout << "Газ машина - остаток топлива " << fuel << endl;
	}
};