#include <iostream>
using namespace std;

int main() {

  int size = 25;

  int arr[size] = {1, 2, 3, 2, 4, 1, 5, 7, 15};

  int freq[101] = {0};

  for (int i = 0; i < size; i++) {
    freq[arr[i]]++;
  }

  for (int i = 0; i <= 100; i++) {
    // Only print numbers that appear at least once
    if (freq[i] > 0) {
        cout << i << " appears " << freq[i] << " times\n";
    }
}
}