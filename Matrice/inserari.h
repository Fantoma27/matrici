#ifndef INSERARI_H_INCLUDED
#define INSERARI_H_INCLUDED
#include <iostream>
#include <fstream>
#include "matrice.h"

using namespace std;

void inserareL(int a[100][100], int &n, int m, int linie)
{
    for(int i = n - 1; i >= linie; i--)
    {
        for(int j = 0; j < m; j++)
        {
            a[i + 1][j] = a[i][j];
        }
    }
    n++;
}

void inserareC(int a[100][100], int n, int &m, int coloana)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = m - 1; j >= coloana; j--)
        {
            a[i][j + 1] = a[i][j];
        }
    }
    m++;
}

void inserareLinie(int a[100][100], int& n, int m, int lin)
{
    for (int i = n - 1; i >= lin; i--)
    {
        for (int j = 0; j < m; j++)
        {
            a[i + 1][j] = a[i][j];
        }
    }
    n++;
}

void inserareColoana(int a[100][100], int n, int& m, int col)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = m - 1; j >= col; j--)
        {
            a[i][j + 1] = a[i][j];
        }
    }

    m++;
}

//1: Scrie o funcție care inserează între oricare două coloane vecine o coloană cu zerouri.

void zeroIntreColoane(int a[100][100], int n, int& m)
{
    for (int j = m - 1; j >= 1; j--)
    {
        inserareColoana(a, n, m, j);
        for (int i = 0; i < n; i++)
        {
            a[i][j] = 0;
        }
    }

    afisare(a, n, m);
}

void sol_inserari1()
{
    // Cazul 1
    int a[100][100] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int n1 = 2, m1 = 3;

    zeroIntreColoane(a, n1, m1);
    cout << endl;


    // Cazul 2
    int b[100][100] = {
        {7},
        {8}
    };
    int n2 = 2, m2 = 1;
    zeroIntreColoane(b, n2, m2);
}

//Scrie o funcție care inserează, după linia cu suma maximă (prima, la egalitate), dublul ei.

void dubluLinieGrea(int a[100][100], int& n, int m)
{
    int sMax = -1000000000, linMax = 0;
    for (int i = 0; i < n; i++)
    {
        int s = 0;
        for (int j = 0; j < m; j++)
        {
            s += a[i][j];
        }
        if (i == 0 || s > sMax)
        {
            sMax = s;
            linMax = i;
        }
    }

    inserareLinie(a, n, m, linMax + 1);
    for (int j = 0; j < m; j++)
    {
        a[linMax + 1][j] = a[linMax][j] * 2;
    }

    afisare(a, n, m);
}

void sol_inserari2()
{
    // Cazul 1
    int a[100][100] = {
        {1, 2, 3},
        {9, 8, 7},
        {5, 7, 9}
    };
    int n1 = 3, m1 = 3;
    dubluLinieGrea(a, n1, m1);
    cout << endl;


    // Cazul 2

    int b[100][100] = {
        {2, 4},
        {3, 3}
    };
    int n2 = 2, m2 = 2;
    dubluLinieGrea(b, n2, m2);
    cout << endl;

    // Caz 3
    int c[100][100] = {
        {1, 3},
        {2, 9}
    };

    int n3 = 2, m3 = 2;
    dubluLinieGrea(c, n3, m3);
}

//3:

bool verificareParitateLinie(int a[100][100], int n, int m)
{
    for(int j = 0; j < m; j++)
    {
        if(a[n][j] % 2 != 0)
        {
            return false;
        }
    }
    return true;
}

void inserareLinii(int a[100][100], int &n, int m)
{
    int f[100] = {0};
    for(int i = 0; i < n; i++)
    {
        if(verificareParitateLinie(a, i, m))
        {
            f[i]++;
        }
    }
    for(int i = n - 1; i >= 0; i--)
        {
            if(f[i] == 1)
            {
                inserareL(a, n, m, i);
                for(int j = 0; j < m; j++)
                {
                    a[i + 1][j] = a[i][j] / 2;
                }
            }
        }
    afisare(a, n, m);
}

void sol_inserari3()
{
    int a1[100][100] = {
        {12, 48, 60},
        {15, 22, 31},
        {84, 26, 70}
    };
    int n1 = 3, m1 = 3;
    int a2[100][100] = {
        {2, 4},
        {4, 8}
    };
    int n2 = 2, m2 = 2;
    afisare(a1, n1, m1);
    cout << "-->" << endl; 
    inserareLinii(a1, n1, m1);
    cout << endl;
    afisare(a2, n2, m2);
    cout << "-->" << endl;
    inserareLinii(a2, n2, m2);
}

//4:

int oglindit(int n)
{
    int ogl = 0, p = 1;
    while(n > 0)
    {
        ogl = ogl * 10 + (n % 10);
        p = p * 10;
        n = n / 10;
    }
    return ogl;
}

void sumaCol(int a[100][100], int n, int &m)
{
    int sMin = 100000000, col;
    for(int j = 0; j < m; j++)
    {
        int s = 0;
        for(int i = 0; i < n; i++)
        {
            s += a[i][j];
        }
        if(s < sMin)
        {
            sMin = s;
            col = j;
        }
    }
    inserareC(a, n, m, col);
    for(int i = 0; i < n; i++)
    {
        a[i][col] = oglindit(a[i][col + 1]);
    }
    afisare(a, n, m);
}

void sol_inserari4()
{
    int a1[100][100] = {
        {12, 45, 70},
        {31, 22, 13},
        {24, 10, 56}
    };
    int n1 = 3, m1 = 3;
    int a2[100][100] = {
        {10, 4},
        {2, 8}
    };
    int n2 = 2, m2 = 2;
    afisare(a1, n1, m1);
    cout << "-->" << endl;
    sumaCol(a1, n1, m1);
    cout << endl;
    afisare(a2, n2, m2);
    cout << "-->" << endl;
    sumaCol(a2, n2, m2);
}

//5:

int nrDeDivP(int n)
{
    int ct = 0;
    for(int d = 2; d < n; d++)
    {
        if(n % d == 0)
        {
            ct++;
        }
    }
    return ct;
}

int ultimaLinieDesc(int a[100][100], int n, int m)
{
    int ok = 0;
    for(int i = n - 1; i >= 0; i--)
    {
        ok = 0;
        for(int j = 0; j < m - 1; j++)
        {
            if(a[i][j] < a[i][j + 1])
            {
                ok = 1;
            }
        }
        if(ok == 0)
        {
            return i;
        }
    }
    return -1;
}

void inserareDiv(int a[100][100], int &n, int m)
{
    int i = ultimaLinieDesc(a, n, m);
    if(i == -1)
    {
        cout << "NU EXISTA";
        return;
    }
    inserareL(a, n, m, i);
    for(int j = 0; j < m; j++)
    {
        a[i + 1][j] = nrDeDivP(a[i][j]);
    }
    afisare(a, n, m);

}

void sol_inserari5()
{
    int a1[100][100] = {
        {30, 20, 10},
        {5, 12, 40},
        {60, 18, 6},
        {12, 12, 15}
    };
    int n1 = 4, m1 = 3;
    int a2[100][100] = {
        {1, 2},
        {3, 4}
    };
    int n2 = 2, m2 = 2;
    int a3[100][100] = {
        {3, 1},
        {9, 4}
    };
    int n3 = 2, m3 = 2;
    afisare(a1, n1, m1);
    cout << "-->" << endl;
    inserareDiv(a1, n1, m1);
    cout << endl;
    afisare(a2, n2, m2);
    cout << "-->" << endl;
    inserareDiv(a2, n2, m2);
    cout << endl;
    afisare(a3, n3, m3);
    cout << "-->" << endl;
    inserareDiv(a3, n3, m3);
}

#endif