class LRUCache {
private:
    using List = std::list<pair<int, int>>;
    int _cap;
    List _cache_list;
    unordered_map<int, List::iterator> _map;

public:
    LRUCache(int capacity) {
        _cap = capacity;
    }
    
    int get(int key) {
        auto it = _map.find(key);
        if(it == _map.end()) return -1;

        _cache_list.splice(_cache_list.end(), _cache_list, it->second);
        return it->second->second;
    }
    
    void put(int key, int value) {
        auto it = _map.find(key);
        
        if(it == _map.end()){
            if(_map.size() == _cap){
                int key_evict = _cache_list.begin()->first;
                _cache_list.pop_front();
                _map.erase(key_evict);
            }
    
            _cache_list.emplace_back(key, value);
            _map[key] = std::prev(_cache_list.end());
            
        }
        else{
            it->second->second = value;
            _cache_list.splice(_cache_list.end(), _cache_list, it->second);
        }
    }
};
