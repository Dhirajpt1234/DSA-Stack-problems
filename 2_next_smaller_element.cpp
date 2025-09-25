#include <bits/stdc++.h>
using namespace std;

// there can be 2 variations of this problem
// 1) next greater element to right;
// 2)------------//---------- left
class Solution
{

public:
    vector<int> help_classmate(vector<int> arr, int n)
    {
        vector<int> ans(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--)
        {
            while (st.size() > 0 && st.top() >= arr[i])
                st.pop();

            if (st.empty())
                ans[i] = -1;
            else
                ans[i] = st.top();

            st.push(arr[i]);
        }
        return ans;
    }
};

int main()
{
    cout << endl;
    cout << endl;

    return 0;
}