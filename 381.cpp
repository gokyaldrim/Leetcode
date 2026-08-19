class RandomizedCollection {
public:
    RandomizedCollection() {}
    
    bool insert(int val) {
        bool not_present = mp[val].empty();
        list.push_back(val);
        mp[val].insert(list.size() - 1);
        return not_present;
    }
    
    bool remove(int val) {
        if (mp[val].empty()) return false;
        
        int index_to_remove = *mp[val].begin();
        
        mp[val].erase(index_to_remove);
        
        int last_idx = list.size() - 1;
        int last_val = list.back();
        
        if (index_to_remove != last_idx) {
            list[index_to_remove] = last_val;
            mp[last_val].insert(index_to_remove);
            mp[last_val].erase(last_idx);
        }
        list.pop_back();
        return true;
    }
    
    int getRandom() {
        return list[rand() % list.size()];
    }

private:
    unordered_map<int,unordered_set<int>> mp;
    vector<int> list;
};
