// POTD Dec'5, 2026
// Dec'6, 2026 01:53 am

class Solution {
public:
    string resultingString(string s) {
        int n= s.size();

        stack<char>st;
        // cout<<n<<endl;
        for(int i=0;i<n;i++){
            st.push(s[i]);
            while(st.size()>1){
                char tp= st.top();
                st.pop();
                char tp1= st.top();
                st.pop();

                // cout<<tp<<tp1<<abs(tp-tp1)<<endl;
                if(abs(tp-tp1)!=1 && abs(tp-tp1)!=25){
                    st.push(tp1);
                    st.push(tp);
                    break;
                }
            }
        }

        string ans;
        while(!st.empty()){
            char top= st.top();
            st.pop();
            ans+= top;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

// 9 min