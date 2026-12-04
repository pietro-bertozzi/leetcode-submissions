class RandomizedSet {
private:
    unordered_map<int, int> mapData;
    vector<int> vectorData;

public:
    RandomizedSet() {}
    
    bool insert(int val) {
        if (mapData.contains(val)) return false;
        mapData[val] = vectorData.size();
        vectorData.push_back(val);
        return true;
    }
    
    bool remove(int val) {
        if (!mapData.contains(val)) return false;
        int indexToRemove = mapData[val];
        swap(vectorData[indexToRemove], vectorData.back());
        mapData[vectorData[indexToRemove]] = indexToRemove;
        vectorData.pop_back();
        mapData.erase(val);
        return true;
    }
    
    int getRandom() {
        return vectorData[rand() % vectorData.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */
