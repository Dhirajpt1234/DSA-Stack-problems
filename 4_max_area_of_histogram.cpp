#include <bits/stdc++.h>
using namespace std;

int main()
{

    return 0;
}

class Solution
{
public:
    int largestRectangleArea(vector<int> &arr)
    {
        int n = arr.size();

        vector<int> left(n, 0);      // next smaller element index at left;
        vector<int> right(n, n - 1); // next smaller element index at right
        stack<int> st;

        // left limit  // finding nex smaller to left(NSL)
        st.push(0);
        left[0] = 0;
        for (int i = 1; i < n; i++)
        {
            int curr = arr[i];
            while (!st.empty() && arr[st.top()] >= curr)
                st.pop();

            if (st.empty())
            {
                left[i] = 0;
            }
            else
            {
                left[i] = st.top() + 1;
            }

            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // right limit //finding next smaller to right (NSR)
        st.push(n - 1);
        right[n - 1] = n - 1;
    }
};