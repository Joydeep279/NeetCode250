#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

vector<int> solution(vector<int> nums, int target) {

  int len = nums.size();
  unordered_map<int, int> hashmap;

  for (int i = 0; i < len; i++) {
    int diff = target - nums[i];

    if (!hashmap.count(diff)) {
      hashmap[nums[i]] = i;
    } else {
      return {hashmap[diff], i};
    }
  }
}
