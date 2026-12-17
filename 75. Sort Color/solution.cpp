#include <iostream>
using namespace std;

void sort(<vector> input) {

  int left = 0;
  int right = input.size() - 1;
  int mid = 0;

  while (mid < right) {
    if (input[mid] == 0)
      swap(input[left++], input[mid++]);
    else if (input[mid] == 1)
      mid++;
    else
      swap(input[right--], input[mid]);
  }
}

int main() { return 0; }
