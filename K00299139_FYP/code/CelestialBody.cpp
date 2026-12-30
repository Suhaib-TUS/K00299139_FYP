#include "CelestialBody.h"

using namespace std;

// Constructor
CelestialBody::CelestialBody(
    const string& name,
    double mass,
    const Vector3D& position,
    const Vector3D& velocity
)
{
    this->name = name;
    this->mass = mass;
    this->position = position;
    this->velocity = velocity;
    this->acceleration = { 0.0, 0.0, 0.0 };
}

// Getters
string CelestialBody::getName() const
{
    return name;
}

double CelestialBody::getMass() const
{
    return mass;
}

Vector3D CelestialBody::getPosition() const
{
    return position;
}

Vector3D CelestialBody::getVelocity() const
{
    return velocity;
}

Vector3D CelestialBody::getAcceleration() const
{
    return acceleration;
}

// Setters
void CelestialBody::setName(const string& name)
{
    this->name = name;
}

void CelestialBody::setMass(double mass)
{
    this->mass = mass;
}

void CelestialBody::setPosition(const Vector3D& position)
{
    this->position = position;
}

void CelestialBody::setVelocity(const Vector3D& velocity)
{
    this->velocity = velocity;
}

void CelestialBody::setAcceleration(const Vector3D& acceleration)
{
    this->acceleration = acceleration;
}
