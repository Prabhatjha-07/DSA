class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr = "";
        for(const string& w : words ){
            curr += w;
            if(curr == s)return true;
            if(curr.size() >= s.size() && curr != s)return false;
            if(s.find(curr) != 0 )return false;
        }
        return false;
    }
};