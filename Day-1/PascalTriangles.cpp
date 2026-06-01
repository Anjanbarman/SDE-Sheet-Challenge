#include <bits/stdc++.h>
using namespace std;

// Pascal's Triangle row generator
class Solution
{
public:
    // Return Nth row
    vector<long long> getNthRow(int N)
    {
        // row
        vector<long long> row;

        // start with 1
        long long val = 1;
        row.push_back(val);

        // use combinatorial relation
        for (int k = 1; k < N; k++)
        {
            val = val * (N - k) / k;
            row.push_back(val);
        }

        return row;
    }
};

int main()
{
    int N = 5; // sample N
    Solution sol;
    vector<long long> result = sol.getNthRow(N);

    // print row
    for (auto num : result)
    {
        cout << num << " ";
    }
    return 0;
}
