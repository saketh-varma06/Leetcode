class Solution {
public:
    char findTheDifference(string s, string t) {
        for(int i = 0; i < t.size(); i++) {
            if(count(t.begin(), t.end(), t[i]) > count(s.begin(), s.end(), t[i])) {
                return t[i];
            }
        }
        return '\0';
    }
};