#include "my.h"

/* Retourne un pointeur sur la 1ere occurrence, NULL si absente */
char *my_strstr(char *str, char const *to_find)
{
    int j;

    if (!str || !to_find) {
        MY_ERR("my_strstr: NULL pointer\n");
        return NULL;
    }
    if (!to_find[0])
        return str;
    for (int i = 0; str[i]; i++) {
        for (j = 0; to_find[j]; j++)
            if (str[i + j] != to_find[j])
                break;
        if (!to_find[j])
            return str + i;
    }
    return NULL;
}
