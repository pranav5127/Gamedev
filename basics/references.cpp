#include <iostream>
using namespace std;

void Increment(int value) {
    value++;
}

int main() {
  int a = 5;
  Increment(a);
  int b = a;
  // int &ref = a;
  // ref = 2;
  // cout << a << endl;
}
