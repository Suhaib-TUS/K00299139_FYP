#pragma once

#include "CelestialBody.h"
#include "PhysicsEngine.h"
#include "Integrator.h"

class Simulation
{
private:
    CelestialBody& body1;
    CelestialBody& body2;

    PhysicsEngine physics;
    Integrator integrator;

    double currentTime;

public:
    Simulation(CelestialBody& body1, CelestialBody& body2);

    void step(double timeStep);

    void run(double totalDuration, double timeStep);

    double getCurrentTime() const;
};