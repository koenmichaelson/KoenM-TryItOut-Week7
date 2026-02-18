#include <iostream>
#include <string>

using namespace std;

class Vector2D {

private:
    double x;
    double y;

public:
    Vector2D(double x = 0, double y = 0) : x(x), y(y) {}

    friend Vector2D operator+(const Vector2D& cord1, const Vector2D& cord2) {
        return { cord1.x + cord2.x, cord1.y + cord2.y };
    }

    friend ostream& operator<<(ostream& os, const Vector2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }

    friend istream& operator>>(istream& is, Vector2D& v) {
        is >> v.x >> v.y;
        return is;
    }
};

int main() {

    Vector2D position(10, 5);
    Vector2D velocity;

    cout << "Enter velocity (x y): ";
    cin >> velocity;

    cout << "Position: " << position << endl;

    position = position + velocity;

    cout << "New Position: " << position << endl;

    return 0;
}
