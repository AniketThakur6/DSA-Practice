class SpecialStack
{
    stack<int> st;
    stack<int> minSt;

public:
    SpecialStack()
    {
    }

    void push(int x)
    {
        if (st.empty())
        {
            st.push(x);
            minSt.push(x);
        }
        else
        {
            st.push(x);
            minSt.push(min(minSt.top(), x));
        }
    }

    void pop()
    {
        if (st.empty())
            return;

        st.pop();
        minSt.pop();
    }

    int peek()
    {
        if (st.empty())
            return -1;

        return st.top();
    }

    bool isEmpty()
    {
        return st.empty();
    }

    int getMin()
    {
        if (minSt.empty())
            return -1;

        return minSt.top();
    }
};