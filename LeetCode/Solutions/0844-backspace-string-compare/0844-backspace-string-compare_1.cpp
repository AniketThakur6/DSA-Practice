class Solution {
public:

    string gettingString(string str){
        stack<char>st;

        for(int i = 0;i<str.size();i++){
            if(str[i] !='#')
            st.push(str[i]);
            else{
            if(!st.empty())    
                st.pop();
            }
        }

        string ans(st.size(),' ');
        int i=st.size()-1;
        while(!st.empty()){
            ans[i]=st.top();
            i--;
            st.pop();
        }
        return ans;
    }

    bool backspaceCompare(string s, string t) {
        string ans1 =gettingString(s);
        string ans2 =gettingString(t);

        return ans1==ans2;
    }
};