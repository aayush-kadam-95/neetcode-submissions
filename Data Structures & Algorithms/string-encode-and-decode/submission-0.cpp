class Solution {
public:

    string encode(vector<string>& strs) {
        string s= "";
        for(const string& w : strs){
            s+=to_string(w.size())+"#"+w;
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        int i=0;
        while(i<s.size()){
            int j=s.find('#',i);
            int len=stoi(s.substr(i,j-i));
            decoded_strs.push_back(s.substr(j+1, len));
            i=j+1+len;
        }
        return decoded_strs;
    }
};
