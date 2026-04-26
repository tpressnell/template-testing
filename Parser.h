#include "Adder.h"

template <class T> class Parser : public Adder {
public:
  virtual int decode(int buffer[], T &decoded) = 0;
};
