#include "Integrator.h"
#include <stdexcept>
using namespace std;

void Integrator::semiImplicitEuler(CelestialBody& body, double timeStep) const
{
    // For now I want the time to move forward only, later I might look into making the simulation able to go backwards in time
    if (timeStep <= 0.0)
    {
        throw invalid_argument("Time step must be positive.");
    }

    // Update velocity using the current acceleration
    Vector3D newVelocity = body.getVelocity().add(body.getAcceleration().multiply(timeStep));

    // Update position using the new velocity
    Vector3D newPosition = body.getPosition().add(newVelocity.multiply(timeStep));

    // Store the updated values
    body.setVelocity(newVelocity);
    body.setPosition(newPosition);
}

// More numerical intergration methods to be added later to test accurecy, or to keep them as other options