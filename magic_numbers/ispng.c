#include <stdio.h>
int main() {
  /* This pgm illustrates the concept of magic numbers to identify the type of a
   * file similar to the "file" command from Linux.
   * this particular program work for identifying PNG files.
   */
  int c1 = getchar();
  int c2 = getchar();
  int c3 = getchar();
  int c4 = getchar();
  int c5 = getchar();
  int c6 = getchar();
  int c7 = getchar();
  int c8 = getchar();

  if (c1 == 0x89 && c2 == 0x50 && c3 == 0x4e && c4 == 0x47 && c5 == 0x0d &&
      c6 == 0x0a && c7 == 0x1a && c8 == 0x0a) {
    puts("This is a PNG File");
  } else {
    puts("This is NOT a PNG file");
  }
  return 0;
}
