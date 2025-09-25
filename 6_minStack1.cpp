#include <bits/stdc++.h>
using namespace std;

int main()
{

    return 0;
}

// using O(n) space

stack<int> ss;
void push(stack<int> &s, int a)
{
    // Your code goes here
    s.push(a);
    if (ss.empty() || ss.top() >= a)
        ss.push(a);
    return;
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
    if (s.top() == ss.top())
    {
        ss.pop();
    }
    s.pop();
}

int getMin(stack<int> &s)
{
    // Your code goes here
    if (ss.empty())
        return -1;

    return ss.top();
}