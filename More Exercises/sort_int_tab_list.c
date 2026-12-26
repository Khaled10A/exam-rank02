

void sort_int_tab(int *tab, unsigned int size)
{
    int swappwd;
    int temp;
    int i = 0;

    if (size < 2)
        return;
    swappwd = 1;
    while(swappwd)
    {
        swappwd = 0;
        i = 0;
        while(size - 1 > i)
        {
            if(tab[i] > tab[i+1])
            {
                temp = tab[i];
                tab[i] = tab[i+1] ;
                tab[i+1]= temp;
                swappwd =1;
            }
            i++;
        }
    }
}
