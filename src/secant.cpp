#include <iostream>
#include <cmath>

float f(float x) {
  return 0;
}

float secant(float lower_boundf, float upper_boundf) {
  float value{};
  do {
    value = upper_boundf - ((f(upper_boundf) * (upper_boundf - lower_boundf))/ (f(upper_boundf) - f(lower_boundf)));
    lower_boundf = upper_boundf;
    upper_boundf = value;

  }while (std::fabs(f(value))>0.00001);

  return value;

}

int main (int argc, char *argv[]) {
  float lower_boundf{},upper_boundf{};

  std::cout << "Enter the lower bound of the interval containing the root: " << '\n';
  std::cin >> lower_boundf;
  std::cout << "Enter the upper bound of the interval containing the root: " << '\n';
  std::cin >> upper_boundf;

  std::cout << "The root of the equation in the interval ("<< lower_boundf << ", " << upper_boundf << ") by Secant method is "<< secant(lower_boundf, upper_boundf) << '\n';

  return 0;
}
