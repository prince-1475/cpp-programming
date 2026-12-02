#include <iostream>
#include <string>
#include <vector>

using namespace std;



class Solution {
public:
       int garbageCollection(vector<string> &garbage, vector<int> &travel)
    {
        // int pickP = 0;
        // int pickM = 0;
        // int pickG = 0;
        int pickMinute = 0;

        int travelP = 0;
        int travelG = 0;
        int travelM = 0;

        int lastP = 0;
        int lastG = 0;
        int lastM = 0;
        // claculate pick time and tarvel time
        for (int i = 0; i < garbage.size(); i++)
        {
            string curr = garbage[i];
            for (int j = 0; j < curr.length(); j++)
            {
                char ch = curr[j];
                if (ch == 'P')
                {   pickMinute++;
                    //pickP++;
                    lastP = i; // update last index of P
                }
                else if (ch == 'G')
                {  pickMinute++;
                   // pickG++;
                    lastG = i; // update last index of G
                }
                else if (ch == 'M')
                {   pickMinute++;
                    //pickM++;
                    lastM = i; // update last index of M
                }
            }
        }

        // calculate travel time
        for (int i = 0; i < lastP; i++)
        {
            travelP += travel[i];
        }
        for (int i = 0; i < lastG; i++)
        {
            travelG += travel[i];
        }

        for (int i = 0; i < lastM; i++)
        {
            travelM += travel[i];
        }
        //int ans = (pickP + travelP) + (pickG + travelG) + (pickM + travelM);
        int ans = pickMinute +( travelP  + travelG +  travelM);
        return ans;
    }
};


int main()
{
    Solution solution;
    vector<string> garbage = {"G", "P", "GP", "GG"};
    vector<int> travel = {2, 4, 3};
    int result = solution.garbageCollection(garbage, travel);
    cout << "Minimum amount of time to collect garbage: " << result << endl;
    return 0;
}