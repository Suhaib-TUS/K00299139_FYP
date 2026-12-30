#include "Vector3D.h"

#include <cmath>
#include <stdexcept>

using namespace std;

// Constructor
Vector3D::Vector3D(double x, double y, double z)
{
    this->x = x;
    this->y = y;
    this->z = z;
}

// Getters
double Vector3D::getX() const { return x; }
double Vector3D::getY() const { return y; }
double Vector3D::getZ() const { return z; }

// Setters
void Vector3D::setX(double x) { this->x = x; }
void Vector3D::setY(double y) { this->y = y; }
void Vector3D::setZ(double z) { this->z = z; }

// Vector addition
Vector3D Vector3D::add(const Vector3D& other) const
{
    return Vector3D(
        x + other.x,
        y + other.y,
        z + other.z
    );
}

// Vector subtraction
Vector3D Vector3D::subtract(const Vector3D& other) const
{
    return Vector3D(
        x - other.x,
        y - other.y,
        z - other.z
    );
}

// Scalar multiplication
Vector3D Vector3D::multiply(double scalar) const
{
    return Vector3D(
        x * scalar,
        y * scalar,
        z * scalar
    );
}

// Scalar division
Vector3D Vector3D::divide(double scalar) const
{
    if (scalar == 0.0)
    {
        throw invalid_argument("Cannot divide a vector by zero.");
    }

    return Vector3D(
        x / scalar,
        y / scalar,
        z / scalar
    );
}

// Magnitude
double Vector3D::magnitude() const
{
    return sqrt(x * x + y * y + z * z);
}

// Squared magnitude
double Vector3D::magnitudeSquared() const
{
    return x * x + y * y + z * z;
}

// Normalisation
Vector3D Vector3D::normalise() const
{
    double length = magnitude();

    if (length == 0.0)
    {
        return Vector3D(0.0, 0.0, 0.0);
    }

    return divide(length);
}

// Dot product
double Vector3D::dot(const Vector3D& other) const
{
    return (x * other.x) +
        (y * other.y) +
        (z * other.z);
}

// Cross product
Vector3D Vector3D::cross(const Vector3D& other) const
{
    return Vector3D(
        y * other.z - z * other.y,
        z * other.x - x * other.z,
        x * other.y - y * other.x
    );
}

// Distance between two vectors
double Vector3D::distanceTo(const Vector3D& other) const
{
    return subtract(other).magnitude();
}
