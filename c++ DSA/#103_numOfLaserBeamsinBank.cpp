#include <vector>
#include <string>
#include <iostream>

using namespace std;

class Solution
{
public:
    int countDevices(string &binary)
    {
        int c = 0;
        for (auto b : binary)
            c += b - '0';
        return c;
    }

    int numberOfBeams(vector<string> &bank)
    {
        vector<int> devices;
        for (auto row : bank)
            devices.push_back(countDevices(row));

        int beams = 0;
        for (int i = 0; i < devices.size(); ++i)
        {
            int j = i + 1;
            while (j < devices.size())
            {
                beams += devices[i] * devices[j];
                if (devices[j] == 0)
                    j++;
                else
                    break;
            }
        }
        return beams;
    }
};

int main()
{
    Solution sol;
    vector<string> bank1 = {"011001", "000000", "010100", "001000"};
    vector<string> bank2 = {"000", "111", "000"};

    cout << sol.numberOfBeams(bank1) << endl; // 8
    cout << sol.numberOfBeams(bank2) << endl; // 0

    return 0;
}