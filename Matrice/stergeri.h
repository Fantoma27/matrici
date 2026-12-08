#ifndef STERGERI_H_INCLUDED
#define STERGERI_H_INCLUDED
#include <iostream>
#include <fstream>
#include "matrice.h"

using namespace std;

//Scrie o funcție care șterge linia și coloana pe care se afl ă minimul (prima apariție) și afișează 
//matricea rămasă. 
//Dacă nu rămâne niciun element, afi șează MATRICE VIDA.

void stergereLinie(int a[100][100], int& n, int m, int lin)
{
    for (int i = lin; i < n - 1; i++)
    {
        for (int j = 0; j < m; j++)
        {
            a[i][j] = a[i + 1][j];
        }
    }
    n--;
}

void stergereColoana(int a[100][100], int n, int& m, int col)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = col; j < m - 1; j++)
        {
            a[i][j] = a[i][j + 1];
        }
    }
    m--;
}

void stergereLinieColMinim(int a[100][100], int& n, int& m)
{
    int mn = a[0][0], linMin = 0, colMin = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] < mn)
            {
                mn = a[i][j];
                linMin = i;
                colMin = j;
            }
        }
    }

    stergereLinie(a, n, m, linMin);
    stergereColoana(a, n, m, colMin);
    if (n == 0 || m == 0)
    {
        cout << "MATRICE VIDA" << endl;
    }
    else
    {
        afisare(a, n, m);
    }
}

void sol_stergeri1()
{
    // Caz 1
    int a[100][100] = {
        {4, 9, 2},
        {7, 1, 5},
        {8, 3, 6}
    };
    int n1 = 3, m1 = 3;
    stergereLinieColMinim(a, n1, m1);
    cout << endl;

    // Caz 2
    int b[100][100] = {
        {1, 5},
        {7, 2}
    };
    int n2 = 2, m2 = 2;
    stergereLinieColMinim(b, n2, m2);
    cout << endl;

    //Caz 3
    int c[100][100] = {
        {3}
    };
    int n3 = 1, m3 = 1;
    stergereLinieColMinim(c, n3, m3);
}


//Scrie o funcție care șterge toate liniile care nu au elementele ordonate 
//(nici crescător, nici descrescător).Dacă nu rămâne nicio linie, afi șează MATRICE VIDA.

bool linieOrdonata(int a[100][100], int lin, int m)
{
    bool cresc = true, desc = true;

    for (int j = 0; j < m - 1; j++)
    {
        if (a[lin][j] > a[lin][j + 1])
        {
            cresc = false;
        }
        if (a[lin][j] < a[lin][j + 1])
        {
            desc = false;
        }
    }

    return cresc || desc;
}

void stergereLiniiNeordonate(int a[100][100], int& n, int m)
{
    for (int i = 0; i < n; i++)
    {
        if (!linieOrdonata(a, i, m))
        {
            stergereLinie(a, n, m, i);
            i--;
        }
    }
    if (n == 0 || m == 0)
    {
        cout << "MATRICE VIDA" << endl;
    }
    else
    {
        afisare(a, n, m);
    }
}

void sol_stergeri2()
{
    // Caz 1
    int a[100][100] = {
        {1, 2, 3},
        {5, 1, 4},
        {2, 8, 3},
        {9, 7, 2}
    };
    int n1 = 4, m1 = 3;
    stergereLiniiNeordonate(a, n1, m1);
    cout << endl;

    
    // Caz 2
    int b[100][100] = {
        {1, 3, 2}
    };
    int n2 = 1, m2 = 3;
    stergereLiniiNeordonate(b, n2, m2);
}

// 3:

bool estePrim(int n)
{
    if(n < 2)
    {
        return false;
    }
    if(n == 2)
    {
        return true;
    }
    if(n % 2 == 0)
    {
        return false;
    }
    for(int d = 3; d * d <= n; d += 2)
    {
        if(n % d == 0)
        {
            return false;
        }
    }
    return true;
}

int gasireAlDoileaPrim(int a[100][100], int n, int m, int &lin, int &col)
{
    int ct = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(estePrim(a[i][j]))
            {
                ct++;
            }
            if(ct == 2)
            {
                lin = i;
                col = j;
                return 1;
            }
        }
    }
    return 0;
}

void sol_stergeri3()
{
    int a1[100][100] = {
        {4, 7, 9},
        {11, 6, 8},
        {10, 12, 13}
    };
    int n1 = 3, m1 = 3, lin1, col1;
    int a2[100][100] = {
        {4, 6},
        {9, 7}
    };
    int n2 = 2, m2 = 2, lin2, col2;
    afisare(a1, n1, m1);
    cout << "->" << endl;
    int k1 = gasireAlDoileaPrim(a1, n1, m1, lin1, col1);
    if(k1 != 0)
    {
        stergereLinie(a1, n1, m1, lin1);
        stergereColoana(a1, n1, m1, col1);
        afisare(a1, n1, m1);
        cout << endl;
    }
    else
    {
        cout << "NU EXISTA";
    }
    afisare(a2, n2, m2);
    cout<< "->" << endl;
    int k2 = gasireAlDoileaPrim(a2, n2, m2, lin2, col2);
    if(k2 != 0)
    {
        stergereLinie(a2, n2, m2, lin2);
        stergereColoana(a2, n2, m2, col2);
        afisare(a2, n2, m2);
        cout << endl;
    }
    else
    {
        cout << "NU EXISTA";
    }
}

// 4:

bool ePalindrom(int n)
{
    int copie = n, invers = 0;
    while(n > 0)
    {
        int uc = n % 10;
        n = n / 10;
        invers = invers * 10 + uc;
    }
    if(invers == copie)
    {
        return true;
    }
    return false;
}

int nrDeCifre(int n)
{
    int ct = 0;
    while(n > 0)
    {
        n = n / 10;
        ct++;
    }
    return ct;
}

void treiCifrePalindrom(int a[100][100], int n, int &m)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(nrDeCifre(a[i][j]) == 3 && ePalindrom(a[i][j]) == true)
            {
                stergereColoana(a, n, m, j);
                j--;
            }
        }
    }
}

void sol_stergeri4()
{
    int a1[100][100] = {
        {121, 45, 78, 9},
        {15, 232, 78, 3},
        {15, 45, 100, 7}
    };
    int n1 = 3, m1 = 4;
    int a2[100][100] = {
        {101, 202}
    };
    int n2 = 1, m2 = 2;
    int a3[100][100] = {
        {11, 22},
        {33, 44}
    };
    int n3 = 2, m3 = 2;

    afisare(a1, n1, m1);
    cout << "-->  " << endl;
    treiCifrePalindrom(a1, n1, m1);
    if(n1 <= 0 || m1 <= 0)
    {
        cout << "MATRICE VIDA";
    }
    afisare(a1, n1, m1);
    cout << endl;

    afisare(a2, n2, m2);
    cout << "-->  " << endl;
    treiCifrePalindrom(a2, n2, m2);
    if(n2 <= 0 || m2 <= 0)
    {
        cout << "MATRICE VIDA";
    }
    afisare(a2, n2, m2);
    cout << endl;

    afisare(a3, n3, m3);
    cout << "-->  " << endl;
    treiCifrePalindrom(a3, n3, m3);
    if(n3 <= 0 || m3 <= 0)
    {
        cout << "MATRICE VIDA";
    }
    afisare(a3, n3, m3);
    cout << endl;
}

//5:

int elementFrecvent(int a[100][100], int n, int m)
{
    int f[10] = {0};
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            f[a[i][j]]++;
        }
    }
    int fMaxx = -1;
    int elem;
    for(int i = 0; i <= 9; i++)
    {
        if(f[i] > fMaxx)
        {
            fMaxx = f[i];
            elem = i;
        }
    }
    return elem;
}

void stergereLC(int a[100][100], int n, int m)
{
    int elem = elementFrecvent(a, n, m);
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] == elem)
            {
                stergereColoana(a, n, m, j);
                stergereLinie(a, n, m, i);
            }
        }
    }
    afisare(a, n, m);
}

void sol_stergeri5()
{
    int a1[100][100] = {
        {3, 7, 3},
        {5, 7, 3}
    };
    int n1 = 2, m1 = 3;
    int a2[100][100] = {
        {1, 2},
        {2, 1}
    };
    int n2 = 2, m2 = 2;
    afisare(a1, n1, m1);
    cout << "-->" << endl;
    stergereLC(a1, n1, m1);
    afisare(a2, n2, m2);
    cout << "-->" << endl;
    stergereLC(a2, n2, m2);
}

#endif