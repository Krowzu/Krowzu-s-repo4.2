#include "my.h"

/* dest doit etre assez grand pour contenir le resultat */
char *my_strcat(char *dest, char const *src)
{
    int len = 0;
    int i = 0;

    if (!dest || !src) {
        MY_ERR("my_strcat: NULL pointer\n");
        return NULL;
    }
    for (; dest[len]; len++)
        ;
    for (; src[i]; i++)
        dest[len + i] = src[i];
    dest[len + i] = '\0';
    return dest;
}
