#include "Parser.h"

struct time_struct {
  int hours;
  int minutes;
};

class TimeParser : public Parser<time_struct> {
public:
  int decode(int buffer[], time_struct &decoded);
};
