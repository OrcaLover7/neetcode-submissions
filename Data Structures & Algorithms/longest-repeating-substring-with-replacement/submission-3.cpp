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

            while((r-l+1) - max_freq > k){
                freq[s[l]]--;
                l++;
            }
            int temp_freq = 0;
            for(auto& [c, fr] : freq) temp_freq = max(temp_freq, fr);
            max_freq = temp_freq;
            res = max(r-l+1, res);
            r++;
        }

        return res;
    }
};
