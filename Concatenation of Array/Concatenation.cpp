#include <iostream>
#include <vector>

using namespace std;

int main() {

  vector<int> input = {4,5, 1, 2};

  int len = input.size();

  vector<int> result(len * 2);

  for (int i = 0; i < len; i++)
    result.push_back(input[i]);

  for (int i = 0; i < len; i++)
    result.push_back(input[i]);

  for (int i = 0; i < len * 2; i++)
    cout<<result[i]<<" ";

  cout<<input[1];
  cout << endl;


  return 0;
}
