#include <unistd.h>
#include <stdio.h>


void    print_str(char* str)
{   
    while(*str++){
        write(1, str, 1);
    }
}

int main (void)
{
    char* name ="GG2stundent";
    print_str(name);
    return 0;
}