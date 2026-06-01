#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    // Set rows/cols to 0 if an element is 0
    void setZeroes(vector<vector<int>> &matrix)
    {
        // rows
        int m = matrix.size();
        // cols
        int n = matrix[0].size();

        // row markers
        vector<int> row(m, 0);
        // col markers
        vector<int> col(n, 0);

        // mark rows/cols
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // mark if zero
                if (matrix[i][j] == 0)
                {
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }

        // apply markers
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // set to 0 if marked
                if (row[i] == 1 || col[j] == 1)
                {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};

int main()
{
    // sample matrix
    vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};

    // solve
    Solution obj;
    // call setZeroes
    obj.setZeroes(matrix);

    // print result
    for (auto row : matrix)
    {
        for (auto val : row)
        {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}
