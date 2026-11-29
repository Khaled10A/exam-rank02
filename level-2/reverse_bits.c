#include <unistd.h>

unsigned char reverse_bits(unsigned char octet)
{
    unsigned char result = 0;
    int i = 0;

    while (i < 8)
    {
        result = (result << 1) | (octet & 1);
        octet = octet >> 1;
        i++;
    }
    return(result);
}
void print_bits(unsigned char octet);

int main(void)
{
    print_bits(reverse_bits(8));
    write(1, "\n", 1);
}