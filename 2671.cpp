class FrequencyTracker {
public:
    FrequencyTracker() {
        
    }
    
    void add(int number) {
        if(mp.contains(number)){
            int f = mp[number];
            freq[f].erase(number);
        }
        mp[number]++;
        freq[mp[number]].insert(number);
    }
    
    void deleteOne(int number) {
        if(mp.contains(number) && mp[number] > 0){
            int f = mp[number];
            freq[f].erase(number);
            mp[number]--;
            if(mp[number])  freq[mp[number]].insert(number);
        }
        else return;
    }
    
    bool hasFrequency(int frequency) {
        return freq[frequency].size();
    }
private:
    unordered_map<int, int> mp; 
    unordered_map<int, unordered_set<int>> freq;
};
