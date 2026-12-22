class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        for(int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }

        int distinct = mp.size();

        if(distinct <= k) {
            return 0;
        }

        int remove = distinct - k;

        vector<int> v;

        for(auto m : mp) {
            v.push_back(m.second);
        }

        sort(v.begin(), v.end());

        int ans = 0;

        for(int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};