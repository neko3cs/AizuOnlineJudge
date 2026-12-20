#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(int argc, char *argv[])
{
    string input;
    int sum;
    vector<int> output;
    while (cin >> input && input != "0")
    {
        for (int i = 0; i < input.size(); i++)
        {
            sum += input[i] - '0';
        }
        cout << sum << endl;
        sum = 0;
    }

    return 0;
}
