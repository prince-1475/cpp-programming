#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

class Solution
{
public:
    int toMinutes(const std::string &time)
    {
        int hours = std::stoi(time.substr(0, 2));
        int minutes = std::stoi(time.substr(3, 2));

        // Special rule: if hh == 00 → 24
        if (hours == 0)
            hours = 24;

        return hours * 60 + minutes;
    }

    int findMinDifference(std::vector<std::string> &timePoints)
    {
        std::vector<int> minutes;

        // Convert all times into total minutes
        for (auto &time : timePoints)
        {
            minutes.push_back(toMinutes(time));
        }

        // Sort times
        std::sort(minutes.begin(), minutes.end());

        int minDiff = INT_MAX;

        // Compare consecutive times
        for (int i = 1; i < minutes.size(); i++)
        {
            minDiff = std::min(minDiff, minutes[i] - minutes[i - 1]);
        }

        // Handle circular difference (last and first across midnight)
        int circularDiff = (minutes.front() + 1440) - minutes.back();
        minDiff = std::min(minDiff, circularDiff);

        return minDiff;
    }
};

int main()
{
    Solution sol;
    std::vector<std::string> times1 = {"23:59", "00:00"};
    std::vector<std::string> times2 = {"23:11", "23:59", "00:00", "22:59"};

    std::cout << sol.findMinDifference(times1) << std::endl; // 1
    std::cout << sol.findMinDifference(times2) << std::endl;
}
