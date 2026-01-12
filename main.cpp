#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int x, y;
    cin >> x >> y;

    cout << "sum: " << add(x, y) << endl;
    cout << "diff: " << subtract(x, y) << endl;
    cout << "prod: " << multiply(x, y) << endl;

    return 0;
}
