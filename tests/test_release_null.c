#include "test.h"


void test_impl(void)
{
  eventemitter_release(NULL);
}


int main(void)
{
  test_run(test_impl);
}

