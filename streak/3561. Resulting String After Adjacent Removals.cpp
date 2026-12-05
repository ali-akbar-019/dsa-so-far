class Solution {
public:
    string resultingString(string s) {
        ///
        stack<char> st;
        for(auto& ch: s){
            if(!st.empty()){
                char stack_top = st.top();
                // lets handle the z and a also here
                if(stack_top - 1 == ch || stack_top + 1 == ch || (stack_top == 'a' && ch == 'z') || (stack_top == 'z' && ch == 'a')){
                    st.pop();
                    continue;
                }
            }
            st.push(ch);
            
        }
        string result;
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(begin(result), end(result));
        return result;
    }
};