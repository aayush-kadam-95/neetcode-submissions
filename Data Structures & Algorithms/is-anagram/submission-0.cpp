class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        for(int i=0; i<s.size(); i++){
            auto p = t.find(s[i]);
            if(p != string::npos) t.erase(p, 1);
            else return false;
        }
        return t.empty();
    }
};