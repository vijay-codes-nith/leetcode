class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        string ans = "";
        int n = s.size();
        
        for(int i=0; i < n; i++){
            if(!st.empty()){
                if(s[i] == st.top() +1 || s[i] == st.top() -1 || (s[i] == 'a' && st.top() == 'z') || s[i] == 'z' && st.top() == 'a' ){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }else{
                st.push(s[i]);
            }
        }

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse ( ans.begin() , ans.end());
        return ans;
    }
};