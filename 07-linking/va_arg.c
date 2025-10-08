#include <stdarg.h>
#include <stdio.h>

void fun(int a, ...) {
  int *temp = &a;
  temp++;
  for (int i = 0; i < a; ++i) {
    printf("%d\n", *temp);
    temp++;
  }
}

int add_nums_C99(int count, ...) {
  int result = 0;
  va_list args;
  va_start(args, count); // count can be omitted since C23

  for (int i = 0; i < count; ++i) {
    result += va_arg(args, int);
  }

  va_end(args);
  return result;
}

int main(void) {
  printf("%d\n", add_nums_C99(4, 25, 25, 50, 50));
  printf("__STDC_VERSION__ = %d\n", __STDC_VERSION__);

  int a = 1, b = 2, c = 3, d = 4;
  fun(4, a, b, c, d);
}