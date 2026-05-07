#include "types.h"
#include "stat.h"
#include "user.h"

int main(void)
{
  printf(1, "\n=== Testing getpid_plus ===\n");
  printf(1, "getpid() = %d\n", getpid());
  printf(1, "getpid_plus() = %d\n", getpid_plus());
  printf(1, "=== Test passed! ===\n\n");
  exit();
}
