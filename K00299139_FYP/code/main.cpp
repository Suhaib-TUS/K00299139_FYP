#include <iostream>
#include "CelestialBody.h"
#include "PhysicsEngine.h"
#include "Integrator.h"
#include "Simulation.h"


using namespace std;

int main()
{
    // Reference values https://nssdc.gsfc.nasa.gov/planetary/factsheet/moonfact.html
    // The centre of mass between the Earth and the Moon should be stationary
    // To achieve that we want their momentum to cancel
    // v = sqrt( G (M + m) (2/r - 1/a) ) = 1082.438 (M earth mass, m moon mass)
    // For the momentum to cancel Mv + mv = 0 and v(moon) - v(earth) = 1082.438
    // Solving the twe equations above gives us Earth v = -13.15212, and Moon v = 1069.28567

    CelestialBody body1(
        "Earth",
        5.9724e24,
        Vector3D(0.0, 0.0, 0.0),
        Vector3D(0.0, -13.15212, 0.0)
    );

    CelestialBody body2(
        "Moon",
        0.07346e24,
        Vector3D(363300000.0, 0.0, 0.0), // Perigee point (when the moon is closest to earth)
        Vector3D(0.0, 1069.28567, 0.0)
    );

    Simulation simulation(body1, body2);

    // Orbital period T = 2pi * sqrt(a^3 / G (M + m) ) = 2357344.377 (27.284 days)
    double totalDuration = 2357344.377;
    double timeStep = 60.0;

    simulation.run(totalDuration, timeStep);

    cout << "Simulation completed!\n";

    cout << "Simulation time: " << simulation.getCurrentTime() << " seconds\n\n";

    cout << body1.getName() << " position:\n";
    cout << "X: " << body1.getPosition().getX() << " m\n";
    cout << "Y: " << body1.getPosition().getY() << " m\n\n";

    cout << body1.getName() << " velocity:\n";
    cout << "X: " << body1.getVelocity().getX() << " m/s\n";
    cout << "Y: " << body1.getVelocity().getY() << " m/s\n\n";

    cout << body2.getName() << " position:\n";
    cout << "X: " << body2.getPosition().getX() << " m\n";
    cout << "Y: " << body2.getPosition().getY() << " m\n\n";

    cout << body2.getName() << " velocity:\n";
    cout << "X: " << body2.getVelocity().getX() << " m/s\n";
    cout << "Y: " << body2.getVelocity().getY() << " m/s\n\n";

    double distance = body1.getPosition().distanceTo(body2.getPosition());

    cout << "Distance between Earth and Moon: " << distance << " m\n";

    return 0;
}
