#include <bits/stdc++.h>

using namespace std;

string lcs(vector<string> str) {
  string result;

  int lastIndex = str.size() - 1;

  sort(str.begin(), str.end());

  for (int i = 0; i < str[0].size(); i++) {
    if (str[0][i] == str[lastIndex][i]) {
      result += str[0][i];
    } else {
      break;
    }
  }

  return result;
}

int main() {

  vector<string> str = {"interview", "internet", "interval"};
  string result = lcs(str);

  for (auto ch : result) {
    cout << ch;
  }

  return 0;
}
