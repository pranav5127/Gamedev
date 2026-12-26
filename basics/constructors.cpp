#include <iostream>

class Entity {
public:
  float X, Y;

  Entity() {
    X = 0.0f;
    Y = 0.0f;
  }

  Entity(float x, float y) {
    X = x;
    Y = y;
  }
  
  ~Entity() {
      
  }

  void Print() { std::cout << X << ", " << Y << std::endl; }
};

int main() {
  Entity e(10, 5);
  e.Print();
}

// 1:30: 76%
