class TimeMap {
public:
    unordered_map<string, map<int, string>> tbkv;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        tbkv[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        auto it = tbkv.find(key);
        if(it == tbkv.end()) return "";

        auto& mp = it->second;
        auto it2 = mp.upper_bound(timestamp);
        if(it2 == mp.begin()) return "";

        return std::prev(it2)->second;

    }
};
