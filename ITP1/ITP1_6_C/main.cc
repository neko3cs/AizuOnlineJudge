#include <iostream>
#include <vector>
using namespace std;

#define BUILDING_NUM 4
#define FLOOR_NUM 3

int main(int argc, char *argv[])
{
    // initialize
    vector<vector<vector<int>>> officialRegidence;
    for (int i = 0; i < BUILDING_NUM; i++)
    {
        vector<vector<int>> building;
        for (int j = 0; j < FLOOR_NUM; j++)
        {
            vector<int> floor = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
            building.push_back(floor);
        }
        officialRegidence.push_back(building);
    }

    // // input
    int n;
    cin >> n;
    int b, f, r, v;
    for (int i = 0; i < n; i++)
    {
        cin >> b >> f >> r >> v;
        officialRegidence[b - 1][f - 1][r - 1] += v;
    }

    // show result
    for (int i = 0; i < BUILDING_NUM; i++)
    {
        for (int j = 0; j < FLOOR_NUM; j++)
        {
            for (int k = 0; k < officialRegidence[i][j].size(); k++)
            {
                cout << " " << officialRegidence[i][j][k];
            }
            cout << endl;
        }
        if (i != officialRegidence.size() - 1)
            cout << "####################" << endl;
    }
}
