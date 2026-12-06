class TimeMap {
public:

    unordered_map<string, vector<pair<int, string>>> tbkv;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        tbkv[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        auto it = tbkv.find(key);
        if(it == tbkv.end()) return "";

        auto& v = it->second;
        auto it2 = upper_bound(v.begin(), v.end(), timestamp, [] (const int& ts,const pair<int, string>& p) {return p.first > ts;});
        if(it2 == v.begin()) return "";

        return (--it2)->second;

    }
};
