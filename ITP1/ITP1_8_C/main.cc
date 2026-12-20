#include <iostream>
#include <string>
using namespace std;

int main(int argc, char *argv[])
{
    string input;
    int num;
    int *num_cnt = new int[26]();
    while (getline(cin, input))
    {
        for (int i = 0; i < input.size(); i++)
        {
            if ('A' <= input[i] && input[i] <= 'Z')
            {
                num = input[i] - 'A';
                num_cnt[num]++;
            }
            else if ('a' <= input[i] && input[i] <= 'z')
            {
                num = input[i] - 'a';
                num_cnt[num]++;
            }
        }
    }
    for (int i = 0; i < 26; i++)
    {
        cout << (char)('a' + i) << " : " << num_cnt[i] << endl;
    }

    return 0;
}
