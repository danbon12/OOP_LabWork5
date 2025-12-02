/**
 * ======================================================================================
 * Laboratory Work No. 3
 * Topic: Constructors, Destructors, and Static Libraries
 * Class: Vector3D
 *
 * TASK DESCRIPTION:
 * Represents a three-dimensional vector (x, y, z) in Euclidean space.
 * The goal is to encapsulate vector operations within a robust C++ class structure,
 * adhering to RAII principles and ensuring strict type safety.
 *
 * REQUIRED VARIANT IMPLEMENTATION:
 * 1. Fields: double x, y, z.
 * 2. Constructors: Default, Parameterized, Copy.
 * 3. Destructor: Explicit definition.
 * 4. Methods: Init, Read, Display, toString, Arithmetic operations (Add, Sub, Mul),
 * Dot product, Length calculation, Comparison.
 *
 * ARCHITECT NOTES:
 * - Uses standard include guards.
 * - Adheres to const-correctness.
 * - marked noexcept where exceptions are guaranteed not to occur.
 * - Uses [[nodiscard]] to encourage usage of return values.
 * ======================================================================================
 */

#ifndef VECTOR3D_H
#define VECTOR3D_H

#include <string> // std::string
#include <iosfwd> // Forward declaration for streams (compilation optimization)

class Vector3D {
private:
    /**
     * @brief X coordinate of the vector.
     * Stored as double for high precision floating-point arithmetic.
     */
    double x;

    /**
     * @brief Y coordinate of the vector.
     */
    double y;

    /**
     * @brief Z coordinate of the vector.
     */
    double z;

public:
    /**
     * @brief Default Constructor.
     * Initializes a zero vector (0.0, 0.0, 0.0).
     * Guaranteed not to throw exceptions.
     */
    Vector3D() noexcept;

    /**
     * @brief Parameterized Constructor.
     * Creates a vector with specific coordinates.
     * @param a X coordinate
     * @param b Y coordinate
     * @param c Z coordinate
     */
    Vector3D(double a, double b, double c) noexcept;

    /**
     * @brief Copy Constructor.
     * Creates a new vector as a deep copy of an existing one.
     * Since primitive types are used, default logic is sufficient, but explicit
     * implementation is provided per requirements.
     * @param other The source vector to copy from.
     */
    Vector3D(const Vector3D& other) noexcept;

    /**
     * @brief Destructor.
     * Cleans up resources. Trivial here, but defined for structural compliance.
     */
    ~Vector3D();

    /**
     * @brief Legacy Initialization method.
     * Re-initializes existing object values. Prefer constructors for new objects.
     * @param a X coordinate
     * @param b Y coordinate
     * @param c Z coordinate
     * @return true always (legacy signature requirement).
     */
    bool Init(double a, double b, double c) noexcept;

    /**
     * @brief Reads vector coordinates from standard input (cin).
     * WARNING: This method performs I/O operations inside the domain class,
     * which couples logic with interface. Retained per educational requirements.
     */
    void Read();

    /**
     * @brief Outputs vector representation to standard output (cout).
     * Uses const as it does not modify the object state.
     */
    void Display() const;

    /**
     * @brief Converts the vector data to a string representation.
     * Format: "(x, y, z)"
     * @return std::string representation of the vector.
     */
    [[nodiscard]] std::string toString() const;

    /**
     * @brief Adds another vector to this one.
     * Returns a new object, does not modify the current one (immutability principle).
     * @param other Vector to add.
     * @return New Vector3D instance representing the sum.
     */
    [[nodiscard]] Vector3D add(const Vector3D& other) const noexcept;

    /**
     * @brief Subtracts another vector from this one.
     * @param other Vector to subtract.
     * @return New Vector3D instance representing the difference.
     */
    [[nodiscard]] Vector3D subtract(const Vector3D& other) const noexcept;

    /**
     * @brief Calculates the Dot Product (scalar product).
     * Formula: x1*x2 + y1*y2 + z1*z2
     * @param other Vector to multiply with.
     * @return double scalar value.
     */
    [[nodiscard]] double dot(const Vector3D& other) const noexcept;

    /**
     * @brief Multiplies the vector by a scalar value.
     * @param k The scalar multiplier.
     * @return New scaled Vector3D.
     */
    [[nodiscard]] Vector3D multiply(double k) const noexcept;

    /**
     * @brief Calculates the Euclidean length (magnitude) of the vector.
     * Formula: sqrt(x^2 + y^2 + z^2)
     * @return double length.
     */
    [[nodiscard]] double length() const noexcept;

    /**
     * @brief Compares the length of this vector with another.
     * Uses epsilon for floating-point comparison stability.
     * @param other The vector to compare against.
     * @return 1 if this > other, -1 if this < other, 0 if equal (within epsilon).
     */
    [[nodiscard]] int compareLength(const Vector3D& other) const noexcept;
};

#endif // VECTOR3D_H