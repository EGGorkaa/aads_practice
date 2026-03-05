#include <cstddef>

template < class T > T *merge(const T *a, size_t sa, const T *b, size_t sb, T *c)
{
  size_t x = 0;
  size_t y = 0;
  size_t z = 0;
  while (x < sa && y < sb) {
    if (b[y] < a[x]) {
      c[z++] = b[y++];
    } else {
      c[z++] = a[x++];
    }
  }
  while (x < sa) {
    c[z++] = a[x++];
  }
  while (y < sb) {
    c[z++] = b[y++];
  }
  return c;
}

// Не проверяется, что C >= sa+sb
// Тип T должен иметь перегруженный оператор сравнения
