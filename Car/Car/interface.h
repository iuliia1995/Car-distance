#pragma once

class IVehicle
{
public:
	virtual ~IVehicle() = default;
	virtual void refuel(int liters) = 0;
	virtual void drive(int distance) = 0;
	virtual void getInfo() const = 0;
};