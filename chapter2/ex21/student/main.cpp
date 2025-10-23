#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double m1, m2, d;
    const double G = 6.67e-8;

    cin >> m1 >> m2 >> d;

    double f = G * (m1 * m2) / (d * d);

    cout << setprecision(6) << f << "\n"; 

    return 0;
}
