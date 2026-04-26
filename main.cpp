#include "Timeparser.h"
#include <iostream>

int main() {
  time_struct t;
  t.hours = 89;
  t.minutes = 90;

  TimeParser p;
  int buffer[4];

  std::cout << "Hours: " << p.add(p.decode(buffer, t), 2) << '\n';
}
