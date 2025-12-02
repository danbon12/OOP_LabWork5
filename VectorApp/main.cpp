#include <iostream>
#include "Vector3D.h"

// Note: In strict environments, we often avoid 'using namespace std' even in main,
// but for lab demonstration clarity, we will use it locally or explicitly.
using std::cout;
using std::cin;
using std::endl;

int main() {
    cout << "=== Demonstration of the Vector3D Static Library usage ===" << endl;

    // 1. Default constructor
    Vector3D v1;
    cout << "[TEST] v1 (default constructor): ";
    v1.Display();

    // 2. Parameterized constructor
    Vector3D v2(3.0, 4.0, 5.0);
    cout << "[TEST] v2 (parameterized constructor): ";
    v2.Display();

    // 3. Copy constructor
    Vector3D v3(v2);
    cout << "[TEST] v3 (copy constructor from v2): ";
    v3.Display();

    // 4. Length calculation and comparison
    cout << "\n[INFO] Length analysis:" << endl;
    cout << "Length of v2: " << v2.length() << endl;
    cout << "Length of v3: " << v3.length() << endl;

    int comparison = v2.compareLength(v3);
    cout << "Comparison result (v2 vs v3): " << comparison << " (0 means equal)" << endl;

    // 5. Input testing with validation
    cout << "\n[INPUT] Enter new coordinates for v1:" << endl;
    v1.Read();
    cout << "You entered: ";
    v1.Display();

    // 6. Vector arithmetic (Addition)
    // Demonstrates creating a new object from operation
    Vector3D sum = v1.add(v2);
    cout << "\n[MATH] Sum of v1 + v2 = ";
    sum.Display();

    // 7. Scalar Multiplication
    Vector3D scaled = v2.multiply(2.5);
    cout << "[MATH] v2 multiplied by 2.5 = ";
    scaled.Display();

    cout << "\n=== Program finished successfully ===" << endl;
    return 0;
}