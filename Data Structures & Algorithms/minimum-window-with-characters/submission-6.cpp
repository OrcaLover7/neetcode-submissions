class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size() < t.size()) return "";

        int n1 = s.size(), n2 = t.size();
        int missing = t.size();
        vector<int> need(128, 0);

        for(char c : t) need[c]++;

        int l = 0, r = 0, ll = 0, lm = INT_MAX;

        while(r < n1){
            if(need[s[r]] > 0) missing--;
            need[s[r]]--;

            while(missing == 0){
                int cur_w = r-l+1;
                if(cur_w < lm){
                    ll = l;
                    lm = cur_w;
                }

                need[s[l]]++;
                if(need[s[l]] > 0) missing++;
                l++;
            }
            r++;
        }

        return lm == INT_MAX ? "" : s.substr(ll, lm);
    }
};
