#include <iostream>
#include <cmath>

float f(float x) {
  return 0;  // write the equation of which you want to get the root
}

float bisection(float upper_bound, float lower_bound) {
  float mid_point{};
  while (fabs(mid_point)>0.000001) {
    mid_point = (upper_bound + lower_bound)/2;
    if (f(lower_bound)*f(mid_point) < 0) {
      upper_bound = mid_point;
    } else {
      lower_bound = mid_point;
    }
  }

  return mid_point;
}

int main (int argc, char *argv[]) {

  float upper_bound{}, lower_bound{};
  std::cout << "Enter the lower bound of the interval containing the root: " << '\n';
  std::cin >> lower_bound;
  std::cout << "Enter the upper bound of the interval containing the root: " << '\n';
  std::cin >> upper_bound;

  std::cout <<  "The root of the equation in the interval (" << lower_bound << ", " << upper_bound << ") by Bisection method is " << bisection(upper_bound, lower_bound);

  return 0;
}
