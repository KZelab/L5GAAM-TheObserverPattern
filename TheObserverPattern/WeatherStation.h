#pragma once

#include "ISubject.h"
#include "IObserver.h"
#include <vector>
#include <iostream>

class WeatherStation : public ISubject
{ 
private:
	std::vector<IObserver*> observers;
	float temperature;

public:


	void attach(IObserver* observer) override
	{
		observers.push_back(observer);
	 }


	void detach(IObserver* observer) override
	{
		observers.erase(std::remove(observers.begin(), observers.end(), observer), observers.end());
	 }

	void notify() override
	{
		for (IObserver* observer : observers)
		{
			observer->update(temperature);
		}
	 }


	void setTemperature(float temp)
	{
		this->temperature = temp;
		std::cout << "Inside weatherstation, the temperature has updated" << std::endl;

		notify();
	}
};


