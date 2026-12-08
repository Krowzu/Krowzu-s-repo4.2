#include "my.h"

/* Retourne la longueur, -1 si str est NULL */
int my_strlen(char const *str)
{
    int len = 0;

    if (!str) {
        MY_ERR("my_strlen: NULL string\n");
        return -1;
    }
    for (; str[len]; len++)
        ;
    return len;
}
