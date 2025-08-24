#include <iostream>
using namespace std;

// Define a class
class Rectangle {
private:
    int length;
    int width;

public:
    // Constructor
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    // Method to calculate area
    int area() {
        return length * width;
    }

    // Method to calculate perimeter
    int perimeter() {
        return 2 * (length + width);
    }

    // Method to display dimensions
    void display() {
        cout << "Length: " << length << ", Width: " << width << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

// Main function
int main() {
    Rectangle rect1(10, 5);  // Create object with length 10 and width 5
    rect1.display();

    return 0;
}