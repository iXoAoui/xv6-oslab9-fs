#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int r;

  if (argc == 4 && strcmp(argv[1], "-s") == 0) {
    // ln -s target newpath
    r = symlink(argv[2], argv[3]);
    if (r < 0) {
      fprintf(2, "symlink %s %s: failed\n", argv[2], argv[3]);
      exit(1);
    }
  } else if (argc == 3) {
    // ln old new
    r = link(argv[1], argv[2]);
    if (r < 0) {
      fprintf(2, "link %s %s: failed\n", argv[1], argv[2]);
      exit(1);
    }
  } else {
    fprintf(2, "Usage: ln [-s] old new\n");
    exit(1);
  }
  exit(0);
}
