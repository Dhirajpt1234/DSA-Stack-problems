#include <bits/stdc++.h>
using namespace std;

// there can be 2 variations of this problem
// 1) next greater element to right;
// 2)------------//---------- left

#define ll long long
class Solution
{
public:
    // Function to find the next greater element for each element of the array.
    vector<long long> nextLargerElement(vector<long long> arr, int n)
    {
        vector<long long> ans(n);
        stack<ll> st;

        for (int i = n - 1; i >= 0; i--)
        {
            // checking greater element
            while (st.size() > 0 && st.top() <= arr[i])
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

    return 0;
}