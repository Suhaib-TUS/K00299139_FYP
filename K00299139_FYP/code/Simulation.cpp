#include "Simulation.h"
#include <stdexcept>
#include <algorithm>
using namespace std;

Simulation::Simulation(CelestialBody& body1, CelestialBody& body2) : body1(body1), body2(body2), currentTime(0.0) {}

void Simulation::step(double timeStep)
{
    if (timeStep == 0.0)
    {
        throw invalid_argument("Time step cannot be zero.");
    }

    // Calculate accelerations
    physics.calculateAccelerations(body1, body2);

    // Update both bodies
    integrator.semiImplicitEuler(body1, timeStep);
    integrator.semiImplicitEuler(body2, timeStep);

    // Advance simulation time
    currentTime += timeStep;
}

void Simulation::run(double totalDuration, double timeStep)
{
    // Again for now I want the time to move forward only, later I might look into making the simulation able to go backwards in time 
    if (totalDuration <= 0.0)
    {
        throw invalid_argument("Simulation duration must be positive.");
    }

    if (timeStep <= 0.0)
    {
        throw invalid_argument("Time step must be positive when running forwards.");
    }

    while (currentTime < totalDuration)
    {
        // Avoid going beyond the requested duration
        double remainingTime = totalDuration - currentTime;
        double currentTimeStep = min(timeStep, remainingTime);

        step(currentTimeStep);
    }
}

double Simulation::getCurrentTime() const
{
    return currentTime;
}