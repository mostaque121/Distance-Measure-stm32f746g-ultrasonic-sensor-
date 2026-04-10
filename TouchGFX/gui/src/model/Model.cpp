#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include "main.h"

extern "C" uint32_t distance;
extern "C" uint32_t debug_counter;

Model::Model() : modelListener(0)
{

}

void Model::bind(ModelListener* listener)
{
    modelListener = listener;
}


void Model::tick()
{
    modelListener->updateDistance(distance);
}


