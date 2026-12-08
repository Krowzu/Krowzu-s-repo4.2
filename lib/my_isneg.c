#include "my.h"

/* Ecrit 'N' si nb < 0, sinon 'P'. Retourne 1 si negatif, 0 sinon, -1 si erreur */
int my_isneg(int nb)
{
    char c = (nb < 0) ? 'N' : 'P';

    if (write(1, &c, 1) == -1) {
        MY_ERR("my_isneg: write failed\n");
        return -1;
    }
    return (nb < 0);
}
