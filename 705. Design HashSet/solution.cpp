class MyHashSet {
public:
    int size;
    vector<list<int>> hashTable;

    MyHashSet() {
        size = 12000;
        hashTable.resize(size);
    }

    int getIndex(int key) { return key % size; }

    void add(int key) {
        int index = getIndex(key);

        auto targetIndex =
            find(hashTable[index].begin(), hashTable[index].end(), key);

        if (targetIndex != hashTable[index].end())
            return;
        else
            hashTable[index].push_back(key);
    }

    void remove(int key) {
        int index = getIndex(key);

        auto targetIndex =
            find(hashTable[index].begin(), hashTable[index].end(), key);

        if (targetIndex == hashTable[index].end())
            return;
        else
            hashTable[index].erase(targetIndex);
    }

    bool contains(int key) {

        int index = getIndex(key);

        auto targetIndex =
            find(hashTable[index].begin(), hashTable[index].end(), key);

         return targetIndex!=hashTable[index].end();
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */
