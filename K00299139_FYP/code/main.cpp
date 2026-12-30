
#include <iostream>

#include "CelestialBody.h"
#include "PhysicsEngine.h"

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

    PhysicsEngine physics;

    Vector3D force = physics.calculateGravitationalForce(body1, body2);

    physics.calculateAccelerations(body1, body2);

    cout << "Gravitational Force: "<< force.magnitude() << " N\n";

    cout << body1.getName() << " Acceleration: "<< body1.getAcceleration().getX() << " m/s^2\n";

    cout << body2.getName() << " Acceleration: "<< body2.getAcceleration().getX() << " m/s^2\n";

    return 0;
}
