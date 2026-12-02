#include <bits/stdc++.h>
using namespace std;

class SpecialStack
{
    stack<long long> st;
    const long long BASE = 1000000001LL;

public:
    SpecialStack()
    {
    }

    void push(int x)
    {
        long long currMin = st.empty() ? x : st.top() % BASE;

        st.push(1LL * x * BASE + min((long long)x, currMin));
    }

    void pop()
    {
        if (!st.empty())
            st.pop();
    }

    int peek()
    {
        if (st.empty())
            return -1;

        return st.top() / BASE;
    }

    bool isEmpty()
    {
        return st.empty();
    }

    int getMin()
    {
        if (st.empty())
            return -1;

        return st.top() % BASE;
    }
};