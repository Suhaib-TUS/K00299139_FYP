#pragma once

#include "CelestialBody.h"

class Integrator
{
public:
    void semiImplicitEuler(CelestialBody& body, double timeStep) const;
};