#include <iostream>
#include <string>
using namespace std;

int main(int argc, char *argv[])
{
    string s, p;
    cin >> s >> p;
    s += s; // 環状化
    if (s.find(p) != string::npos)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}
