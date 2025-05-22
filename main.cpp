#include <iostream>
#include <sstream>
#include "Rational.h"

void printHeader(const std::string& title) {
    std::cout << "\nExample: " << title << "\n";
}

int main() {
    using std::cout;
    using std::endl;
    using std::boolalpha;

    printHeader("Construction and Normalization");
    Rational a(6, 9);     // normalized to 2/3
    Rational b(-4, -6);   // normalized to 2/3
    Rational c(3, -4);    // normalized to -3/4
    Rational d(5);        // becomes 5/1
    Rational e;           // default constructor -> 0/1
    cout << "a = " << a << ", b = " << b << ", c = " << c << ", d = " << d << ", e = " << e << endl;


    printHeader("Arithmetic with Rational + Rational");
    Rational sum = a + c;
    Rational diff = a - c;
    Rational prod = a * c;
    Rational quot = a / c;
    cout << a << " + " << c << " = " << sum << endl;
    cout << a << " - " << c << " = " << diff << endl;
    cout << a << " * " << c << " = " << prod << endl;
    cout << a << " / " << c << " = " << quot << endl;

    printHeader("Compound Assignment with Rational");
    Rational x(1, 2);
    x += Rational(1, 4); cout << "x += 1/4: " << x << endl;
    x -= Rational(1, 8); cout << "x -= 1/8: " << x << endl;
    x *= Rational(4, 3); cout << "x *= 4/3: " << x << endl;
    x /= Rational(2);    cout << "x /= 2: " << x << endl;

    printHeader("Comparison Operators");
    Rational r1(3, 5), r2(6, 10), r3(4, 5);
    cout << r1 << " == " << r2 << "? " << boolalpha << (r1 == r2) << endl;
    cout << r1 << " != " << r3 << "? " << (r1 != r3) << endl;
    cout << r1 << " < " << r3 << "? " << (r1 < r3) << endl;
    cout << r3 << " >= " << r2 << "? " << (r3 >= r2) << endl;

    printHeader("Mixing with int and double (Arithmetic)");
    Rational mixed(3, 4);
    cout << mixed << " + 2 = " << (mixed + 2) << endl;
    cout << "2 + " << mixed << " = " << (2 + mixed) << endl;
    cout << mixed << " * 1.5 = " << (mixed * 1.5) << endl;
    cout << "0.5 * " << mixed << " = " << (0.5 * mixed) << endl;

    printHeader("Mixing with int and double (Assignment)");
    Rational assign(2, 3);
    assign += 1;     cout << "assign += 1: " << assign << endl;
    assign -= 0.5;   cout << "assign -= 0.5: " << assign << endl;
    assign *= 2.0;   cout << "assign *= 2.0: " << assign << endl;
    assign /= 3;     cout << "assign /= 3: " << assign << endl;

    printHeader("Mixing with bool (treated as 1/0)");
    Rational logic(5, 6);
    cout << logic << " == true? " << (logic == true) << endl;
    cout << "true == " << logic << "? " << (true == logic) << endl;
    cout << "false != " << logic << "? " << (false != logic) << endl;

    printHeader("Integer Check and toDouble");
    Rational intTest(8, 4);
    Rational fracTest(7, 3);
    cout << intTest << " isInteger? " << intTest.isInteger() << endl;
    cout << fracTest << " toDouble() = " << fracTest.toDouble() << endl;

    printHeader("Input Parsing with Exception Handling");
    std::istringstream input("3/4 5 -2/3 7/0 2/-4");
    Rational parsed;
    while (!input.eof()) {
        try {
            input >> parsed;
            if (!input.fail()) {
                cout << "Parsed: " << parsed << endl;
            }
        } catch (const std::exception& e) {
            cout << "Skipping invalid input: " << e.what() << endl;
            input.clear();
            std::string junk;
            input >> junk;
        }
    }

    printHeader("Invalid Construction Exception");
    try {
        Rational bad(10, 0);
    } catch (const std::invalid_argument& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    printHeader("Division by Zero Exception");
    try {
        Rational n1(1, 2), n2(0, 5);
        Rational fail = n1 / n2;
    } catch (const std::domain_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    return 0;
}
