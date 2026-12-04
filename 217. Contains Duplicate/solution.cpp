#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

bool isDuplicate(vector<int> nums) {

  unordered_map<int, int> hashMap;

  for (auto num : nums) {
    if (hashMap.count(num)) {
      return true;
    } else {
      hashMap[num] = 1;
    }
  }

  return false;
}

int main() {

 vector<int> nums = {1, 2, 3, 4};

  if (isDuplicate(nums)) {
    cout << "true";
  } else {
    cout << "false";
  }

  return 0;
}
