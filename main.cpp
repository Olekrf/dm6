#include <iostream>

using namespace std;

int func(int x1, int x2, int x3, int x4) {
    if ((!x1 && !x2 && !x3 && x4) ||
        (x1 && x2 && !x3 && x4)   ||
        (x1 && x2 && x3 && x4)    ||
        (x1 && !x2 && !x3 && x4)  ||
        (x1 && !x2 && x3 && x4)   ||
        (!x1 && !x2 && x3 && x4)  ||
        (x1 && !x2 && x3 && !x4)) {
        return 1;
    }
    return 0;
}

int main() {
    cout << "+----+----+----+----+---+\n";
    cout << "| x1 | x2 | x3 | x4 | f |\n";
    cout << "+----+----+----+----+---+\n";

    for (int x1 = 0; x1 <= 1; x1++) {
        for (int x2 = 0; x2 <= 1; x2++) {
            for (int x3 = 0; x3 <= 1; x3++) {
                for (int x4 = 0; x4 <= 1; x4++) {
                    int f = func(x1, x2, x3, x4);

                    cout << "|  " << x1 << " |  " << x2 << " |  " << x3
                         << " |  " << x4 << " | " << f << " |\n";
                }
            }
        }
    }
    cout << "+----+----+----+----+---+\n\n";

    cout << "ДДНФ: ";
    bool first = true;
    for (int x1 = 0; x1 <= 1; x1++) {
        for (int x2 = 0; x2 <= 1; x2++) {
            for (int x3 = 0; x3 <= 1; x3++) {
                for (int x4 = 0; x4 <= 1; x4++) {
                    if (func(x1, x2, x3, x4) == 1) {
                        if (!first) {
                            cout << " v ";
                        }
                        cout << "(";
                        if (x1 == 1) cout << "x1"; else cout << "!x1";
                        cout << " & ";
                        if (x2 == 1) cout << "x2"; else cout << "!x2";
                        cout << " & ";
                        if (x3 == 1) cout << "x3"; else cout << "!x3";
                        cout << " & ";
                        if (x4 == 1) cout << "x4"; else cout << "!x4";
                        cout << ")";
                        first = false;
                    }
                }
            }
        }
    }

    cout << "\n\nДКНФ: ";
    first = true;
    for (int x1 = 0; x1 <= 1; x1++) {
        for (int x2 = 0; x2 <= 1; x2++) {
            for (int x3 = 0; x3 <= 1; x3++) {
                for (int x4 = 0; x4 <= 1; x4++) {
                    if (func(x1, x2, x3, x4) == 0) {
                        if (!first) {
                            cout << " & ";
                        }
                        cout << "(";
                        if (x1 == 1) cout << "!x1"; else cout << "x1";
                        cout << " v ";
                        if (x2 == 1) cout << "!x2"; else cout << "x2";
                        cout << " v ";
                        if (x3 == 1) cout << "!x3"; else cout << "x3";
                        cout << " v ";
                        if (x4 == 1) cout << "!x4"; else cout << "x4";
                        cout << ")";
                        first = false;
                    }
                }
            }
        }
    }
    cout << "\n";

    return 0;
}