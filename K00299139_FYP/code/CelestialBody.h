#pragma once

#include <string>
#include "Vector3D.h"

using namespace std;

class CelestialBody
{
private:
    string name;
    double mass;

    Vector3D position;
    Vector3D velocity;
    Vector3D acceleration;

public:
    // Constructor
    CelestialBody(
        const string& name,
        double mass,
        const Vector3D& position,
        const Vector3D& velocity
    );

    // Getters
    string getName() const;
    double getMass() const;

    Vector3D getPosition() const;
    Vector3D getVelocity() const;
    Vector3D getAcceleration() const;

    // Setters
    void setName(const string& name);
    void setMass(double mass);

    void setPosition(const Vector3D& position);
    void setVelocity(const Vector3D& velocity);
    void setAcceleration(const Vector3D& acceleration);
};
