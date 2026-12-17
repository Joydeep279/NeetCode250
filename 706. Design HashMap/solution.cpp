class MyHashMap {
public:
  int size;
  vector<list<pair>> hashTable;

  MyHashMap() {
    size = 12000;
    hashTable.resize(size);
  }

  int getHashKey(int key) { return key % size; }

  auto getListPtr(int key) {
    auto hashedKey = getHashKey(key);
    auto ptr = find(hashTable[hashedKey].begin(), hashTable[hashedKey].end(),)
  }

  void put(int key, int value) {}

  int get(int key) {}

  void remove(int key) {}
};
