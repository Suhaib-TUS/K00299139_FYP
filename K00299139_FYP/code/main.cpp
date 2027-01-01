#include <iostream>
#include "CelestialBody.h"
#include "PhysicsEngine.h"
#include "Integrator.h"
#include "Simulation.h"


using namespace std;

int main()
{
    CelestialBody body1(
        "Earth",
        5.972e24,
        Vector3D(0.0, 0.0, 0.0),
        Vector3D(0.0, 0.0, 0.0)
    );

    CelestialBody body2(
        "Moon",
        7.342e22,
        Vector3D(3.844e8, 0.0, 0.0),
        Vector3D(0.0, 0.0, 0.0)
    );

    Simulation simulation(body1, body2);

    double totalDuration = 600.0;
    double timeStep = 60.0;

    simulation.run(totalDuration, timeStep);

    cout << "Simulation completed!\n";

    cout << "Simulation time: " << simulation.getCurrentTime() << " seconds\n\n";

    cout << body1.getName() << " position: " << body1.getPosition().getX() << " m\n";

    cout << body2.getName() << " position: " << body2.getPosition().getX() << " m\n\n";

    cout << body1.getName() << " velocity: " << body1.getVelocity().getX() << " m/s\n";

    cout << body2.getName() << " velocity: " << body2.getVelocity().getX() << " m/s\n";

    return 0;
}
