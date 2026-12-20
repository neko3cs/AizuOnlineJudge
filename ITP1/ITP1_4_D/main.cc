#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int bubbleSort(int *arr, int n);

int main(int argc, char *argv[])
{
    int n, tmp;
    vector<int> v;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> tmp;
        v.push_back(tmp);
    }

    long sum = 0;
    for_each(v.begin(), v.end(), [&sum](int x) { sum += static_cast<long>(x); });
    sort(v.begin(), v.end());
    
    cout << v.front() << " " << v.back() << " " << sum << endl;

    return 0;
}
