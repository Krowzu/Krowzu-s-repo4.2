#include "my.h"

void my_putchar(char c)
{
    if (write(1, &c, 1) == -1)
        MY_ERR("my_putchar: write failed\n");
}
