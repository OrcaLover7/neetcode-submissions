class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        int n = position.size();
        for(int i = 0; i < n; i++) cars.push_back({position[i], speed[i]});
        
        sort(cars.rbegin(), cars.rend());

        double max_time = 0.0;
        int fleets = 0;

        for(auto& [pos, spd] : cars){
            double time = (target-pos)*1.0/spd;
            if(time > max_time){
                max_time = time;
                fleets++;
            }
        }

        return fleets;
    }
};
