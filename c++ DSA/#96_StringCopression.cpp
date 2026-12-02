#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
public:
    int compress(vector<char> &chars)
    {
        int index = 0; // final write position
        int i = 0;     // read position

        while (i < chars.size())
        {
            int j = i + 1;
            int count = 1;

            // Count how many same characters
            while (j < chars.size() && chars[i] == chars[j])
            {
                count++;
                j++;
            }

            // Write the character

            chars[index++] = chars[i];

            // If count > 1, write the count as chars
            if (count > 1)
            {
                std::string str = std::to_string(count);
                for (char c : str)
                {
                    chars[index++] = c;
                }
            }

            // Move to the next group
            i = j;
        }

        return index; // length of compressed array
    }
};

int main()
{
    Solution solution;
    vector<char> chars = {'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'b', 'b', 'c', 'c', 'c'};

    int newLength = solution.compress(chars);

    cout << "Compressed length: " << newLength << endl; // Output: 6
    cout << "Compressed characters: ";
    for (int i = 0; i < newLength; i++)
    {
        cout << chars[i];
    }
    cout << endl; // Output: a2b2c3

    return 0;
}