#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
int solve(vector<int>&days, vector<int>& costs,int index)
{
if(index >= days.size())
{
return 0;
}

//1 Day Pass
int option1 = costs[0] + solve(days,costs,index+1);

//7 Days Pass
int j = index;
int maxDay = days[index] + 7;

while(j < days.size() && days[j] < maxDay)
{
j++;
}

int option2 = costs[1] + solve(days,costs,j);

//30 Days Pass
j = index;
maxDay = days[index] + 30;

while(j < days.size() && days[j] < maxDay)
{
j++;
}

int option3 = costs[2] + solve(days,costs,j);

int ans = min(option1,min(option2,option3));
return ans;
}
int mincostTickets(vector<int>& days, vector<int>& costs) {
int index = 0;
int ans = solve(days,costs,index);
return ans;
}
};

int main (){
vector<int> days = {7,8,20};
vector<int> costs = {2,7,15};
Solution obj;
cout<<obj.mincostTickets(days,costs);
return 0;
} 