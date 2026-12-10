#include <bits/stdc++.h>
using namespace std;

vector<vector<string>> solution(vector<string> strs) {

  unordered_map<string, vector<string>> hashmap;

  vector<vector<string>> result;

  for (string str : strs) {
    string sortedStr = str;
    sort(sortedStr.begin(), sortedStr.end());
    hashmap[sortedStr].push_back(str);
  }
  for (auto strPair : hashmap)
    result.push_back(strPair.second);

  return result;
}

int main() { return 0; }
