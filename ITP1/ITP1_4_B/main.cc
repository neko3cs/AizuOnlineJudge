#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(int argc, char *argv[])
{
    double r;
    cin >> r;

    double l = 2 * M_PI * r;
    double a = (l * r) / 2;
    cout << fixed << setprecision(5) << a << " " << l << endl;

    return 0;
}
