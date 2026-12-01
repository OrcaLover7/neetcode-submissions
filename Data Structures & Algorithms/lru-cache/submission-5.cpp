class LRUCache {
    list<pair<int, int>> l;
    unordered_map<int, std::list<pair<int, int>>::iterator> cache;
    int _cap;
public:
    LRUCache(int capacity) {
        _cap = capacity;
    }
    
    int get(int key) {
        auto it = cache.find(key);

        if(it == cache.end()) return -1;
        l.splice(l.end(), l, it->second);
        return it->second->second;
    }
    
    void put(int key, int value) {
        auto it = cache.find(key);

        if(it == cache.end()){
            if(cache.size() == _cap){
                int prev_key = l.begin()->first;
                l.pop_front();
                cache.erase(prev_key);
            }
                l.emplace_back(key, value);
                cache[key] = std::prev(l.end());
        }
        else{
            it->second->second = value;
            l.splice(l.end(), l, it->second);
        }
    }
};
