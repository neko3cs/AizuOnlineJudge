#include <iostream>
#include <iomanip>
using namespace std;

int main(int argc, char *argv[])
{
    int a, b;
    cin >> a >> b;

    cout << (a / b) << " ";
    cout << (a % b) << " ";
    cout << fixed << setprecision(5) << (static_cast<double>(a) / static_cast<double>(b)) << endl;

    return 0;
}
