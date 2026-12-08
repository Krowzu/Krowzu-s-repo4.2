#include "my.h"

/* Retourne 0 si OK, -1 si erreur */
int my_put_nbr(int nb)
{
    char buf[12];
    int pos = 12;
    long n = nb;
    int neg = (n < 0);

    if (neg)
        n = -n;
    for (; pos == 12 || n > 0; n /= 10)
        buf[--pos] = '0' + (n % 10);
    if (neg)
        buf[--pos] = '-';
    if (write(1, buf + pos, 12 - pos) == -1) {
        MY_ERR("my_put_nbr: write failed\n");
        return -1;
    }
    return 0;
}
