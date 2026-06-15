#include "simple_if.h"
#include "dynamatic/Integration.h"

void simple_if(inout_int_t a[N]) {
  int x;
  for (unsigned i = 0; i < N; ++i) {
    x = a[i];
    if (x > 5) {
      x += 3;
    } else {
      x -= 3;
    }
    a[i] = x;
  }
}

int main(void) {
  in_int_t a[N];
  for (unsigned j = 0; j < N; ++j)
    a[j] = j;

  CALL_KERNEL(simple_if, a);
  return 0;
}
