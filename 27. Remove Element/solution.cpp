#include <bits/stdc++.h>
using namespace std;

int removeElement(vector<int> &nums, int val) {

  int mainIndex = 0;

  for (int curItem : nums) {
    if (curItem == val) {
      continue;
    }
    nums[mainIndex++] = curItem;
  }

  return mainIndex;
}

int main() {
  vector<int> nums = {0, 1, 2, 2, 3, 0, 4, 2};
  int val = 2;
  removeElement(nums, val);

  for (int curItem : nums) {
    cout << curItem << " ";
  }
  cout << endl;
  return 0;
}
