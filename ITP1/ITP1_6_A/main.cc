#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(int argc, char *argv[])
{
    int n;
    cin >> n;

    vector<int> v;
    int buff;
    for (int i = 0; i < n; i++)
    {
        cin >> buff;
        v.push_back(buff);
    }

    reverse(v.begin(), v.end());

    for (int i : v)
    {
        cout << i;
        if (i != v.back())
        {
            cout << " ";
        }
    }
    cout << endl;

    return 0;
}
