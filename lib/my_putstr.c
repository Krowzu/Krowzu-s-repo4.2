#include "my.h"

/* Retourne 0 si OK, -1 si erreur */
int my_putstr(char const *str)
{
    int len = 0;

    if (!str) {
        MY_ERR("my_putstr: NULL string\n");
        return -1;
    }
    for (; str[len]; len++)
        ;
    if (write(1, str, len) == -1) {
        MY_ERR("my_putstr: write failed\n");
        return -1;
    }
    return 0;
}
