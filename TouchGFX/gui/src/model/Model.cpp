#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>

#ifndef SIMULATOR
extern "C" {

#include "main.h"

extern bool buttonPressed;

}
#endif

bool Model::getLedValue()
{
#ifndef SIMULATOR
	return buttonPressed;
#else
//implementation for simulator
	return false;
#endif //SIMULATOR
}

Model::Model() : modelListener(0)
{

}

void Model::tick()
{
	if(modelListener != 0)
	{
		modelListener->newLedValue(getLedValue());
	}
}
