#pragma once

using namespace std;

class Vector3D
{
private:
    double x;
    double y;
    double z;

public:
    // Constructor
    Vector3D(double x = 0.0, double y = 0.0, double z = 0.0);

    // Getters
    double getX() const;
    double getY() const;
    double getZ() const;

    // Setters
    void setX(double x);
    void setY(double y);
    void setZ(double z);

    // Vector operations
    Vector3D add(const Vector3D& other) const;
    Vector3D subtract(const Vector3D& other) const;

    Vector3D multiply(double scalar) const;
    Vector3D divide(double scalar) const;

    // Magnitude
    double magnitude() const;
    double magnitudeSquared() const;

    // Normalisation
    Vector3D normalise() const;

    // Dot and cross products
    double dot(const Vector3D& other) const;
    Vector3D cross(const Vector3D& other) const;

    // Distance
    double distanceTo(const Vector3D& other) const;
};
