#include "PhysicsEngine.h"
#include "Constants.h"

#include <cmath>
#include <stdexcept>

using namespace std;

// Calculate gravitational force magnitude
double PhysicsEngine::calculateGravitationalForceMagnitude(
    const CelestialBody& body1,
    const CelestialBody& body2
) const
{
    double mass1 = body1.getMass();
    double mass2 = body2.getMass();

    double distance = body1.getPosition().distanceTo(body2.getPosition());

    if (mass1 <= 0.0 || mass2 <= 0.0)
    {
        throw invalid_argument("Body masses must be positive.");
    }

    if (distance <= 0.0)
    {
        throw invalid_argument("Bodies cannot occupy the same position.");
    }

    return Constants::G * mass1 * mass2 / (distance * distance);
}


// Calculate gravitational force as a 3D vector
Vector3D PhysicsEngine::calculateGravitationalForce(
    const CelestialBody& body1,
    const CelestialBody& body2
) const
{
    // Direction from body1 towards body2
    Vector3D direction = body2.getPosition().subtract(body1.getPosition());

    // Convert direction into a unit vector
    Vector3D unitDirection = direction.normalise();

    // Calculate force magnitude
    double forceMagnitude = calculateGravitationalForceMagnitude(body1, body2);

    // Combine magnitude and direction
    return unitDirection.multiply(forceMagnitude);
}


// Calculate acceleration for both bodies
void PhysicsEngine::calculateAccelerations(
    CelestialBody& body1,
    CelestialBody& body2
) const
{
    // Calculate gravitational force
    Vector3D force = calculateGravitationalForce(body1, body2);

    // Calculate acceleration of body1
    Vector3D acceleration1 = force.divide(body1.getMass());

    // Calculate acceleration of body2
    Vector3D acceleration2 = force.multiply(-1.0).divide(body2.getMass());

    // Store accelerations
    body1.setAcceleration(acceleration1);
    body2.setAcceleration(acceleration2);
}
