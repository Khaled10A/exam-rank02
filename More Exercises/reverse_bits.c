unsigned char reverse_bits(unsigned char octet)
{

    int bits[8];
    int i = 0;
    unsigned char result = 0;

    // from Decimal to Binary
    while(i < 8)
    {
        bits[i] = octet % 2;
        octet = octet / 2;
        i++;
    }

    i = 0;
    while(i < 8)
    {
        result = result * 2 + bits[i];
        i++;
    }
    return(result);
}
