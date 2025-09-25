#include <bits/stdc++.h>
using namespace std;

int main()
{

    return 0;
}

// using O(1) extra space

int mn = -1;
void push(stack<int> &s, int a)
{

    if (s.empty())
    {
        s.push(a);
        mn = a;
    }
    else
    {
        if (a >= mn)
        {
            s.push(a);
        }
        else
        {
            int val = 2 * a - mn;
            s.push(val);
            mn = a;
        }
    }
}

bool isFull(stack<int> &s, int n)
{
    // Your code goes here
    return s.size() == n;
}

bool isEmpty(stack<int> &s)
{
    // Your code goes here
    return s.empty();
}

int pop(stack<int> &s)
{
    // Your code goes here
    if (s.empty())
        return -1;
    else
    {
        if (s.top() > mn)
        {
            s.pop();
        }
        else
        {
            int premn = 2 * mn - s.top();
            mn = premn;
            s.pop();
        }
    }
    return mn;
}

int getMin(stack<int> &s)
{
    // Your code goes here
    if (s.empty())
        return -1;
    return mn;
}
