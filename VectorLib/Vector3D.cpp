#include "Vector3D.h"
#include <iostream>
#include <sstream>
#include <cmath>
#include <limits> // For std::numeric_limits

// --- Constructors & Destructor ---

// Default constructor: Zero initialization
Vector3D::Vector3D() noexcept : x(0.0), y(0.0), z(0.0) {
    // Initialization list used for direct assignment (performance)
}

// Parameterized constructor
Vector3D::Vector3D(double a, double b, double c) noexcept : x(a), y(b), z(c) {
}

// Copy constructor
Vector3D::Vector3D(const Vector3D& other) noexcept : x(other.x), y(other.y), z(other.z) {
    // Direct memory copy of fields
}

// Destructor
Vector3D::~Vector3D() {
    // No dynamic memory to release, but useful for debugging lifecycle
}

// --- Management Methods ---

bool Vector3D::Init(double a, double b, double c) noexcept {
    x = a;
    y = b;
    z = c;
    return true;
}

void Vector3D::Read() {
    std::cout << "Enter x: ";
    while (!(std::cin >> x)) { // Validation check
        std::cout << "Invalid input. Please enter a number for x: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Enter y: ";
    while (!(std::cin >> y)) {
        std::cout << "Invalid input. Please enter a number for y: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Enter z: ";
    while (!(std::cin >> z)) {
        std::cout << "Invalid input. Please enter a number for z: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void Vector3D::Display() const {
    std::cout << toString() << std::endl;
}

std::string Vector3D::toString() const {
    std::ostringstream ss;
    ss << "(" << x << ", " << y << ", " << z << ")";
    return ss.str();
}

// --- Math Operations ---

Vector3D Vector3D::add(const Vector3D& other) const noexcept {
    return Vector3D(x + other.x, y + other.y, z + other.z);
}

Vector3D Vector3D::subtract(const Vector3D& other) const noexcept {
    return Vector3D(x - other.x, y - other.y, z - other.z);
}

double Vector3D::dot(const Vector3D& other) const noexcept {
    return (x * other.x) + (y * other.y) + (z * other.z);
}

Vector3D Vector3D::multiply(double k) const noexcept {
    return Vector3D(x * k, y * k, z * k);
}

double Vector3D::length() const noexcept {
    return std::sqrt(x * x + y * y + z * z);
}

int Vector3D::compareLength(const Vector3D& other) const noexcept {
    double l1 = this->length();
    double l2 = other.length();

    // Floating point comparison using machine epsilon for precision
    // If difference is negligible, consider them equal
    if (std::fabs(l1 - l2) < std::numeric_limits<double>::epsilon() * 100) {
        return 0;
    }

    return (l1 > l2) ? 1 : -1;
}