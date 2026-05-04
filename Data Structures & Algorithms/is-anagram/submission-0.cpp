class Solution {
public:
    bool isAnagram(string s, string t) {
        for(int i = 0; i < s.length(); i++){
            for(int j = i+1; j<s.length(); j++){
                if(s[j] < s[i]){
                    char temp = s[i];
                    s[i] = s[j];
                    s[j] = temp;
                }
            }
        }
        for(int i = 0; i < t.length(); i++){
            for(int j = i+1; j<t.length(); j++){
                if(t[j] < t[i]){
                    char temp = t[i];
                    t[i] = t[j];
                    t[j] = temp;
                }
            }
        }
        return s == t;
    }
};
