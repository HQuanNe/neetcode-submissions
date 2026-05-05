class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        set<int> _set = {40, 91, 123};
        int count =0;
        if(s.length() <2) return false;
        for(int c : s){
            if(_set.count(c) > 0){
                st.push(c);
            }
            else{
                if(st.empty()) return false;
                else if(c - st.top()>=1 && c- st.top()<= 2){
                    count++;
                    st.pop();
                }
                else return false;
            }
        }
        return st.empty() && count == (s.length()/2);
    }
};
