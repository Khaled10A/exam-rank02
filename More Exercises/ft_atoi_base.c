int ft_atoi_base(const char *str, int base)
{
    int result = 0;
    int sign = 1;
    int value;
    int i = 0;

    if (base < 2 || base > 16)
        return (0);

    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }

    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            value = str[i] - '0';
        else if (str[i] >= 'A' && str[i] <= 'F')
            value = str[i] - 'A' + 10;
        else if (str[i] >= 'a' && str[i] <= 'f')
            value = str[i] - 'a' + 10;
        else
            break;

        if (value >= base)
            break;

        result = result * base + value;
        i++;
    }
    return (sign * result);
}
