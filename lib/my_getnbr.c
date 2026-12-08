#include "my.h"

/* Gere les signes multiples. Retourne 0 si NULL ou depassement d'int */
int my_getnbr(char const *str)
{
    long res = 0;
    int sign = 1;
    int i = 0;
    long limit;

    if (!str) {
        MY_ERR("my_getnbr: NULL string\n");
        return 0;
    }
    for (; str[i] == '+' || str[i] == '-'; i++)
        if (str[i] == '-')
            sign = -sign;
    limit = 2147483647L + (sign < 0);
    for (; str[i] >= '0' && str[i] <= '9'; i++) {
        res = res * 10 + (str[i] - '0');
        if (res > limit) {
            MY_ERR("my_getnbr: int overflow\n");
            return 0;
        }
    }
    return (int)(res * sign);
}
