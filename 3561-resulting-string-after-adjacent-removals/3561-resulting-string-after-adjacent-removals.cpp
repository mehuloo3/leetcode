class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        //stack
        stack<char>st;

        for(int i=0;i<n;i++)
        {
            if(!st.empty())
            {
                int c=abs(s[i]-st.top());
                if(c==1 or c==25)
                {
                    st.pop();
                    continue;
                }

            }
            st.push(s[i]);
        }
        string ans="";
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};