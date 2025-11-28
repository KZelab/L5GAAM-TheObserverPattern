#pragma once
#include "IObserver.h"
#include <iostream>


class TV : public IObserver
{
public:
	void update(float temp) override
	{
		std::cout << "You saw it on the TV, the temperature has updated to: " << temp << std::endl;
	}
};

