#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null" << endl;
    } else {
        cout << *p << endl;
    }
}

int main() {
    char c;
    int value;
    int* p = nullptr;


    while (cin >> c) {

        if (c == 'n') {
            p = nullptr;
            printIfValid(p);
        } else {
            cin.putback(c);
            cin >> value;
            p = &value;
            printIfValid(p);
        }
    }

    return 0;
}

