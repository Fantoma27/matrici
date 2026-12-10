#ifndef INTERSCHIMBARI_H_INCLUDED
#define INTERSCHIMBARI_H_INCLUDED
#include <iostream>
#include <fstream>
#include "matrice.h"

using namespace std;

void interschimbareLinii(int a[100][100], int m, int l1, int l2)
{
    for (int j = 0; j < m; j++)
    {
        int aux = a[l1][j];
        a[l1][j] = a[l2][j];
        a[l2][j] = aux;

    }
}

void interschimbareColoane(int a[100][100], int n, int c1, int c2)
{
    for (int i = 0; i < n; i++)
    {
        int aux = a[i][c1];
        a[i][c1] = a[i][c2];
        a[i][c2] = aux;
    }
}

//1:Scrie o funcție care interschimbă 
//prima linie cu ultima, a doua cu penultima, și tot așa. Linia din mijloc,dacă există, rămâne pe loc.

void liniiInOglinda(int a[100][100], int n, int m)
{
    
    for (int i = 0; i < n / 2; i++)
    {
        interschimbareLinii(a, m, i, n - 1 - i);
    }

    afisare(a, n, m);
}

void sol_interschimbari1()
{
    // Cazul 1
    int a[100][100] = {
        {1, 2},
        {3, 4},
        {5, 6},
        {7, 8}
    };
    int n1 = 4, m1 = 2;
    liniiInOglinda(a, n1, m1);
    cout << endl;

    // Cazul 2
    int b[100][100] = {
        {1, 2},
        {3, 4},
        {5, 6}
    };
    int n2 = 3, m2 = 2;
    liniiInOglinda(b, n2, m2);
}

//2: Scrie o funcție care interschimbă coloana cu suma maximă (prima, la egalitate) cu prima coloană.

void coloanaGreaPePrimulLoc(int a[100][100], int n, int m)
{
    int sMax = -1000000000, colMax = 0;
    for (int j = 0; j < m; j++)
    {
        int s = 0;
        for (int i = 0; i < n; i++)
        {
            s += a[i][j];
        }
        if (j == 0 || s > sMax)
        {
            sMax = s;
            colMax = j;
        }
    }

    if (colMax != 0)
    {
        interschimbareColoane(a, n, 0, colMax);
    }
    afisare(a, n, m);
}

void sol_interschimbari2()
{
    // Caz 1
    int a[100][100] = {
        {1, 9, 2},
        {3, 8, 4},
        {5, 7, 6}
    };
    int n1 = 3, m1 = 3;
    coloanaGreaPePrimulLoc(a, n1, m1);
    cout << endl;


    // Caz 2 
    int b[100][100] = {
        {1, 2},
        {2, 1}
    };
    int n2 = 2, m2 = 2;

    coloanaGreaPePrimulLoc(b, n2, m2);
}

//3:

void minMaxLinie(int a[100][100], int n, int m, int &l, int &k)
{
    int minn = 10000, maxx = -1;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(a[i][j] > maxx)
            {
                maxx = a[i][j];
                l = i;
            }
            if(a[i][j] < minn)
            {
                minn = a[i][j];
                k = i;
            }
        }
    }
}

void interschimbareMinMax(int a[100][100], int n, int m)
{
    int l, k;
    minMaxLinie(a, n, m, l, k);
    if(l != k)
    {
        interschimbareLinii(a, n, l, k);
        afisare(a, n, m);
    }
    else
    {
        cout << "Nu putem interschimba!";
    }
}

void sol_interschimbari3()
{
    int a1[100][100] = {
        {4, 9, 2},
        {7, 1, 5},
        {8, 3, 6}
    };
    int n1 = 3, m1 = 3;
    int a2[100][100] = {
        {5, 2, 8},
        {2, 9, 7},
        {3, 4, 6}
    };
    int n2 = 3, m2 = 3;
    int a3[100][100] = {
        {1, 9},
        {3, 4}
    };
    int n3 = 2, m3 = 2;
    afisare(a1, n1, m1);
    cout << "-->" << endl;
    interschimbareMinMax(a1, n1, m1);
    cout << endl;
    afisare(a2, n2, m2);
    cout << "-->" << endl;
    interschimbareMinMax(a2, n2, m2);
    cout << endl;
    afisare(a3, n3, m3);
    cout << "-->" << endl;
    interschimbareMinMax(a3, n3, m3);
}

//4:

bool verifOrdCrescatoare(int a[100][100], int m, int i)
{
    for(int j = 0; j < m - 1; j++)
    {
        if(a[i][j] > a[i][j + 1])
        {
            return false;
        }
    }
    return true;
}

bool verifOrdDescrescatoare(int a[100][100], int m, int i)
{
    for(int j = 0; j < m - 1; j++)
    {
        if(a[i][j] < a[i][j + 1])
        {
            return false;
        }
    }
    return true;
}

void ordLinieCresc(int a[100][100], int m, int i)
{
    bool sortat;
    do
    {
        sortat = true;
        for(int j = 0; j < m - 1; j++)
        {
            if(a[i][j] > a[i][j + 1])
            {
                int aux = a[i][j];
                a[i][j] = a[i][j + 1];
                a[i][j + 1] = aux;
                sortat = false;
            }
        }
    }
    while(sortat == false);
}

void sortareCrescLinii(int a[100][100], int n, int m)
{
    for(int i = 0; i < n; i++)
    {
        if(!verifOrdCrescatoare(a, m, i) && !verifOrdDescrescatoare(a, m, i))
        {

        }
    }
}

void sol_interschimbari4()
{
    int a1[100][100] = {
        {3, 1, 2},
        {1, 2, 3},
        {9, 5, 1},
        {4, 7, 5}
    };
    int n1 = 4, m1 = 3;
    int a2[100][100] = {
        {2, 1, 3},
        {7, 7, 7}
    };
    int n2 = 2, m2 = 3;
    cout << verifOrdCrescatoare(a1, m1, 1);
    
}

#endif