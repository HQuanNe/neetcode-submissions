class Solution {
   public:
    bool isAnagram(string s, string t) {
        map<char, int> sm;
        map<char, int> tm;

        for (int i = 0; i < s.length(); i++) {
            if (sm.count(s[i]) < 1) {
                sm[s[i]] = 1;
            } else
                sm[s[i]] += 1;
        }

        for (int i = 0; i < t.length(); i++) {
            if (tm.count(t[i]) < 1) {
                tm[t[i]] = 1;
            } else
                tm[t[i]] += 1;
        }
        return sm == tm;
    }
};
