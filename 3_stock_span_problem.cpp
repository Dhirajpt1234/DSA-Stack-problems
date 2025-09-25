#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    // Function to calculate the span of stockâ€™s price for all n days.

    // by usign the count of the smaller elements in the stack.
    vector<int> calculateSpan(int arr[], int n)
    {
        vector<int> ans(n);
        stack<pair<int, int>> st;

        for (int i = 0; i < n; i++)
        {
            int cnt = 1;
            while (st.size() > 0 && st.top().first <= arr[i])
            {
                cnt += st.top().second;
                st.pop();
            }

            ans[i] = cnt;
            st.push({arr[i], cnt});
        }

        return ans;
    }

    // by using index of the nearest greater element
    vector<int> calculateSpan(int arr[], int n)
    {
        // Your code here
        vector<int> ans(n);
        stack<pair<int, int>> st; // {NGL , index}

        for (int i = 0; i < n; i++)
        {

            while (st.size() > 0 && st.top().first <= arr[i])
                st.pop();

            if (st.empty())
                ans[i] = i + 1;
            else
                ans[i] = i - st.top().second;

            st.push({arr[i], i});
        }
        return ans;
    }
};
