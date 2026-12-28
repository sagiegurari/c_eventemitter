#include "test.h"


void test_impl(void)
{
  struct EventEmitter *event_emitter = eventemitter_new();

  eventemitter_release(event_emitter);
}


int main(void)
{
  test_run(test_impl);
}

