#include <iostream>
#include <cmath> // For abs() and round()
using namespace std;

// Function to implement the DDA algorithm
void drawLine(int x1, int y1, int x2, int y2) {
    // Calculate the differences
    int dx = x2 - x1;
    int dy = y2 - y1;

    // Calculate the number of steps
    int steps = max(abs(dx), abs(dy));

    // Calculate the increment values for each step
    float xIncrement = dx / (float)steps;
    float yIncrement = dy / (float)steps;

    // Start at the initial point
    float x = x1;
    float y = y1;

    cout << "The points on the line are:" << endl;

    // Generate the points and print them
    for (int i = 0; i <= steps; i++) {
        cout << "(" << round(x) << ", " << round(y) << ")" << endl;
        x += xIncrement;
        y += yIncrement;
    }
}

int main() {
    int x1, y1, x2, y2;

    // Input coordinates
    cout << "Enter the starting point (x1, y1): ";
    cin >> x1 >> y1;
    cout << "Enter the ending point (x2, y2): ";
    cin >> x2 >> y2;

    // Call the drawLine function
    drawLine(x1, y1, x2, y2);

    return 0;
}
