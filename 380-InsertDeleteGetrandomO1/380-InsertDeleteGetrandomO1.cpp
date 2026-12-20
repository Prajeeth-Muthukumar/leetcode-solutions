// Last updated: 12/20/2026, 2:22:54 PM
class RandomizedSet {
    unordered_map<int, int> indexMap;
    vector<int> values;
public:
    RandomizedSet() {}
    
    bool insert(int val) {
        if(indexMap.find(val) != indexMap.end()) return false;

        values.push_back(val);
        indexMap[val] = values.size()-1;
        return true;
    }
    
    bool remove(int val) {
        if(indexMap.find(val) == indexMap.end()) return false;

        int indexToBeRem = indexMap[val];
        int lastEle = values.back();

        values[indexToBeRem] = lastEle;
        indexMap[lastEle] = indexToBeRem;

        values.pop_back();
        indexMap.erase(val);

        return true;
    }
    
    int getRandom() {
        int index = rand()%values.size();
        return values[index];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */