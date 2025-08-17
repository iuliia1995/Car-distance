#pragma once
#include "interface.h"
#include <iostream>

using namespace std;

class ElectricCar : public IVehicle
{
private:
	int BattaryCharge;
public:
	ElectricCar(int initialCharge) : BattaryCharge(initialCharge) {}

	void refuel(int kwatt) override
	{
		BattaryCharge += kwatt;
		if (BattaryCharge > 100) BattaryCharge = 100;
		cout << "ЗАряд увеличен " << kwatt << " текущий заряд " << BattaryCharge << endl;
	}

	void drive(int distance) override
	{
		double requiredCharge = distance * 8.0;
		if (BattaryCharge >= requiredCharge)
		{
			BattaryCharge -= static_cast<int>(requiredCharge);
			cout << "Проехали " << distance << " км" << endl << "Осталось заряда " << BattaryCharge << endl;
		}
		else
		{
			cout << "Недостаточно заряда " << distance << endl << "Можно проехать " << static_cast<int>(BattaryCharge / 0.8) << " км " << endl;
		}
	}

	void getInfo() const override
	{
		cout << "Заряд электро мобиля " << BattaryCharge << endl;
	}
};