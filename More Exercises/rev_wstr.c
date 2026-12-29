
#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    int j;
    int end;
    int first;
    char *str;

    if (argc != 2)
    {
        write(1, "\n", 1);
        return (0);
    }

    str = argv[1];
    i = 0;
    first = 1;
    while (str[i])
        i++;
    i--;

    while (i >= 0)
    {
        while (i >= 0 && (str[i] == ' ' || str[i] == '\t'))
            i--;
        if (i >= 0)
        {
            end = i;
            while (i >= 0 && str[i] != ' ' && str[i] != '\t')
                i--;
            if (first == 0)
                write(1, " ", 1);
            j = i + 1;
            while (j <= end)
            {
                write(1, &str[j], 1);
                j++;
            }
            first = 0;
        }
    }
    write(1, "\n", 1);
    return (0);
}

