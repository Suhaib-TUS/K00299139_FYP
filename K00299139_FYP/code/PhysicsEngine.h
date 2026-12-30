#pragma once

#include "CelestialBody.h"
#include "Vector3D.h"

class PhysicsEngine
{
public:

    // Calculate gravitational force magnitude
    double calculateGravitationalForceMagnitude(const CelestialBody& body1, const CelestialBody& body2) const;

    // Calculate gravitational force as a 3D vector
    Vector3D calculateGravitationalForce(const CelestialBody& body1, const CelestialBody& body2) const;

    // Calculate acceleration for both bodies
    void calculateAccelerations(CelestialBody& body1, CelestialBody& body2) const;
};
