class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();

        unordered_map<char, int> freq;
        int l = 0, r = 0;
        int res = 0, max_freq = 0;

        while(r < n){
            freq[s[r]]++;
            max_freq = max(max_freq, freq[s[r]]);

            if((r-l+1) - max_freq > k){
                freq[s[l]]--;
                l++;
            }
            r++;
        }

        return r-l;
    }
};
