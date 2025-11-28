#pragma once
#include "IObserver.h"
#include <iostream>


class Radio : public IObserver
{
public:
	void update(float temp) override
	{
		std::cout << "You heard on the radio, the temperature has updated to: " << temp << std::endl;
	}
};

