#ifndef CHENARE_H_INCLUDED
#define CHENARE_H_INCLUDED
#include <iostream>
#include <fstream>
using namespace std;

//Se citesc n și m. Scrie o funcție care afi șează câte elemente are fi ecare chenar al unei matrici 
//cu n linii șim coloane, de la gradul 0, câte unul pe linie. Matricea nu se citește.
int nrChenare(int n, int m)
{
    int mic = n;
    if (m < mic)
    {
        mic = m;
    }
    return (mic + 1) / 2;
}

int nrElementeChenar(int n, int m, int k)
{
    int l = n - 2 * k;
    int c = m - 2 * k;

    if (l <= 0 || c <= 0)
    {
        return 0;
    }
    if (l == 1)
    {
        return c;
    }
    if (c == 1)
    {
        return l;
    }
    return 2 * l + 2 * c - 4;
}

void elementeChenare(int n, int m)
{
    int total = nrChenare(n, m);
    for (int k = 0; k < total; k++)
    {
        cout << "Chenar " << k << ": " << nrElementeChenar(n, m, k) << endl;
    }
}

void sol_chenare1()
{
    elementeChenare(5, 3);
    cout << endl;

    elementeChenare(4, 4);
    cout << endl;
    elementeChenare(1, 4);
}

//Se citește k. Scrie o funcție care afi șează suma elementelor 
//chenarului de grad k, sau NU EXISTA dacămatricea nu are un 
//astfel de chenar.

int sumaChenar(int a[100][100], int n, int m, int k)
{
    int i1 = k, j1 = k, i2 = n - 1 - k, j2 = m - 1 - k;
    int s = 0;

    for (int j = j1; j <= j2; j++)
    {
        s += a[i1][j];
    }
    for (int i = i1 + 1; i <= i2; i++)
    {
        s += a[i][j2];
    }
    if (i2 > i1)
    {
        for (int j = j2 - 1; j >= j1; j--)
        {
            s += a[i2][j];
        }
    }
    if (j2 > j1)
    {
        for (int i = i2 - 1; i > i1; i--)
        {
            s += a[i][j1];
        }
    }

    return s;
}

void sumaChenarGradK(int a[100][100], int n, int m, int k)
{
    if (k < 0 || k >= nrChenare(n, m))
    {
        cout << "NU EXISTA" << endl;
    }
    else
    {
        cout << sumaChenar(a, n, m, k) << endl;
    }
}

void sol_chenare2()
{
    int a[100][100] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    sumaChenarGradK(a, 3, 3, 0);
    sumaChenarGradK(a, 3, 3, 1);
    sumaChenarGradK(a, 3, 3, 2);

    cout << endl;

    int b[100][100] ={
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12},
        {13, 14, 15}
    };

    sumaChenarGradK(b, 5, 3, 0);
    sumaChenarGradK(b, 5, 3, 1);
}

//Scrie o funcție care afișează gradul chenarului cu suma cea mai mare, suma lui și maximul de pe el. 
//La egalitate, chenarul cu gradul mai mic.

int maximChenar(int a[100][100], int n, int m, int k)
{
    int i1 = k, j1 = k, i2 = n - 1 - k, j2 = m - 1 - k;
    int maxim = a[i1][j1];
    for(int j = j1; j <= j2; j++)
    {
        if(a[i1][j] > maxim)
        {
            maxim = a[i1][j];
        }
    }
    for(int i = i1 + 1; i <= i2; i++)
    {
        if(a[i][j2] > maxim)
        {
            maxim = a[i][j2];
        }
    }
    if(i2 > i1)
    {
        for(int j = j2 - 1; j >= j1; j--)
        {
            if(a[i2][j] > maxim)
            {
                maxim = a[i2][j];
            }
        }
    }
    if(j2 > j1)
    {
        for(int i = i2 - 1; i > i1; i--)
        {
            if(a[i][j1] > maxim)
            {
                maxim = a[i][j1];
            }
        }
    }
    return maxim;
}

void sol_chenare3()
{
    int a[100][100] = {
        {1, 1, 1, 1},
        {1, 3, 3, 1},
        {1, 3, 3, 1},
        {1, 1, 1, 1}
    };
    int n = 4, m = 4;
    int total = nrChenare(n, m);
    int grad = 0;
    int sumaMaxima = sumaChenar(a, n, m, 0);
    for(int k = 1; k < total; k++)
    {
        int suma = sumaChenar(a, n, m, k);
        if(suma > sumaMaxima)
        {
            sumaMaxima = suma; 
            grad = k;
        }
    }
    int elementMaxim = maximChenar(a, n, m, grad);
    cout << grad << ' ' << sumaMaxima << ' ' << elementMaxim << endl;
}

//4: ?

void spiralaCentru_Exterior(int a[100][100], int n, int m)
{
    for(int k = nrChenare(n, m) - 1; k >= 0; k--)
    {
        for(int j = k; j <= m - 1 - k; j++)
        {
            cout << a[k][j] << ' ';
        }
        for(int i = k + 1; i <= n - 1 - k; i++)
        {
            cout << a[i][m - 1 - k] << ' ';        
        }
        if(k < n - 1 - k)
        {
            for(int j = m - 2 - k; j >= k; j--)
            {
                cout << a[n - 1 - k][j] << ' ';
            }
        }
        if(k < m - 1 - k)
        {
            for(int i = n - 2 - k; i > k; i--)
            {
                cout << a[i][k] << ' ';
            }
        }
    }
}

void sol_chenare4()
{
    int a1[100][100] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int n1 = 4, m1 = 3;
    int a2[100][100] = {
        {1, 2, 3, 4}
    };
    int n2 = 4, m2 = 1;
    int a3[100][100] = {
        {1},
        {2},
        {3}
    };
    int n3 = 1, m3 = 3;
    spiralaCentru_Exterior(a1, n1, m2);

}

#endif