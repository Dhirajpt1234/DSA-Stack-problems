#include <bits/stdc++.h>
using namespace std;
const int MAX = 1e5;

class Solution
{
public:
    void print(vector<vector<int>> &arr)
    {
        int n = arr.size();
        int m = arr[0].size();
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    int maxArea(int mat[MAX][MAX], int n, int m)
    {

        // setting heights
        vector<vector<int>> arr(n, vector<int>(m, 0));

        for (int j = 0; j < m; j++)
        {
            int cnt = 0;
            for (int i = 0; i < n; i++)
            {
                if (mat[i][j] == 1)
                    cnt++;
                else
                    cnt = 0;

                arr[i][j] = cnt;
            }
        }

        vector<vector<int>> left(n, vector<int>(m, 0));  // will store NSL
        vector<vector<int>> right(n, vector<int>(m, 0)); // will storer NSR

        for (int i = 0; i < n; i++)
        { // for each row

            stack<int> st;

            while (!st.empty())
                st.pop();
            // NSL part
            st.push(0);
            left[i][0] = 0;

            for (int j = 1; j < m; j++)
            {

                while (st.size() > 0 && arr[i][st.top()] >= arr[i][j])
                    st.pop();

                if (st.empty())
                    left[i][j] = 0;
                else
                    left[i][j] = st.top() + 1;

                st.push(j);
            }

            while (!st.empty())
                st.pop();

            // NSR part
            st.push(m - 1);
            right[i][m - 1] = m - 1;

            for (int j = m - 2; j >= 0; j--)
            {

                while (st.size() > 0 && arr[i][st.top()] >= arr[i][j])
                    st.pop();

                if (st.empty())
                    right[i][j] = m - 1;
                else
                    right[i][j] = st.top() - 1;

                st.push(j);
            }
        }
        
        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                ans = max(ans, (right[i][j] - left[i][j] + 1) * arr[i][j]);
            }
        }

        return ans;
    }
};
