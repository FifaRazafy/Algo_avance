int puissance_rapide(int x, int n)
{
    if (n == 0)
        return 1;

    if (n % 2 == 0)
    {
        int p = puissance_rapide(x, n / 2);
        return p * p;
    }
    else
    {
        return x * puissance_rapide(x, n - 1);
    }
}
