#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int> &nums) {
  int winner;
  int votes = 0;

  for (auto num : nums) {
    if (!votes)
      winner = num;
    if (num == winner)
      votes++;
    else
      votes--;
  }

  return winner;
}
int main() {
  vector<int> nums = {0, 0, 4, 0, 3, 4, 0, 2};

  cout << majorityElement(nums) << endl;

  return 0;
}
