#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

int main(int argc, char *argv[])
{
    map<char, vector<int>> cards;
    vector<char> marks = {'S', 'H', 'C', 'D'};
    for (char c : marks)
    {
        vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13};
        cards.insert(make_pair(c, v));
    }

    int input_num = 0;
    cin >> input_num;

    char m;
    int n;
    for (int i = 0; i < input_num; i++)
    {
        cin >> m >> n;
        cards[m][n - 1] = 0;
    }

    for (char c : marks)
    {
        for (int i : cards[c])
        {
            if (i != 0)
            {
                cout << c << " " << i << endl;
            }
        }
    }

    return 0;
}
