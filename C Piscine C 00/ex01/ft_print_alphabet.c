#include <unistd.h>

void ft_print_alphabet(void)
{
    write (1, "abcdefghklemopro",26);
}
int     main(void)
{
    ft_print_alphabet();
    return (0);
}