#ifndef DIAGONALE_H_INCLUDED
#define DIAGONALE_H_INCLUDED
#include <iostream>
#include <fstream>
using namespace std;

void afisare(int a[100][100], int n, int m)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cout << a[i][j] << ' ';
        }
        cout << endl;
    }
}

//Scrie o funcție care afi șează, pe un rând, sumele elementelor afl ate: deasupra diagonalei principale
//subdiagonala principală, 
//deasupra diagonalei secundare, sub diagonala secundară, în ordinea asta.
void sumeDiagonale(int a[100][100], int n)
{
    int s1 = 0, s2 = 0, s3 = 0, s4 = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j) {
                s1 += a[i][j];
            }
            if (i > j) {
                s2 += a[i][j];
            }
            if (i + j < n - 1) {
                s3 += a[i][j];
            }
            if (i + j > n - 1) {
                s4 += a[i][j];
            }
        }
    }
    cout << s1 << " " << s2 << " " << s3 << " " << s4 << endl;
}

void sol_diagonale1() {
    int a[100][100] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    sumeDiagonale(a, 3);
}

//Scrie o funcție care afișează care diagonală are suma mai mare: principala, secundara, sau egale.

void sDiagPrincipala(int a[100][100], int n, int &s)
{
    s = 0;
    for(int i = 0; i < n; i++)
    {
        s += a[i][i];
    }
}

void sDiagSecundara(int a[100][100], int n, int &s)
{
    s = 0;
    for(int i = 0; i < n; i++)
    {
        s += a[i][n - i - 1];
    }
}

void diagonalaSumaMaxima(int a[100][100], int n)
{
    int s1, s2;
    sDiagPrincipala(a, n, s1);
    sDiagSecundara(a, n, s2);
    if(s1 > s2)
    {
        cout << "Principala" << endl;
    }
    else if(s2 > s1)
    {
        cout << "Secundara" << endl;
    }
    else
    {
        cout << "Egale" << endl;
    }
}

void sol_diagonale2()
{
    int a[100][100] = {
        {1, 2, 5},
        {4, 5, 6},
        {7, 8, 9}
    };
    int n = 3;
    diagonalaSumaMaxima(a, n);
}

//Scrie o funcție care întoarce câte elemente de pe diagonala principală sunt strict 
//mai mari decât media aritmetică (ca număr real) a elementelor de deasupra ei. 
//Dacă deasupra diagonalei nu e niciun element,afișează NU EXISTA.

bool medieDeasupraPrincipala(int a[100][100], int n, double &ma)
{
    int s = 0;
    int ct = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            s += a[i][j];
            ct++;
        }
    }
    if(ct == 0)
    {
        return false;
    }
    ma = (double)s / ct;
    return true;
}

void cateElemMaiMareDecatDeasupraPrincipalei(int a[100][100], int n)
{
    double ma;
    int ct = 0;
    if(!medieDeasupraPrincipala(a, n, ma))
    {
        cout << "NU EXISTA" << endl;
        return;
    }
    for(int i = 0; i < n; i++)
    {
        if(a[i][i] > ma)
        {
            ct++;
        }
    }
    cout << ct << endl;
}

void sol_diagonale3()
{
    cout << "Caz 1:" << endl;
    int a[100][100] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int n1 = 3;
    cateElemMaiMareDecatDeasupraPrincipalei(a, n1);

    cout << "Caz 2:" << endl;
    int b[100][100] = {
        {5, 9, 1},
        {2, 5, 8},
        {7, 3, 5}
    };
    int n2 = 3;
    cateElemMaiMareDecatDeasupraPrincipalei(b, n2);

    cout << "Caz 3:" << endl;
    int c[100][100] = {
        {7}
    };
    int n3 = 1;
    cateElemMaiMareDecatDeasupraPrincipalei(c, n3);
}

//Zonele fără diagonale: Nord (deasupra ambelor diagonale), Sud (sub ambele), Est (la dreapta), 
//Vest (lastânga). Scrie o funcție care afișează zona cu suma cea mai mare și suma ei. 
//La egalitate, în ordinea Nord, Sud, Est, Vest.

int nord(int a[100][100], int n)
{
    int s = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n - 1 - i; j++)
        {
            s += a[i][j];
        }
    }
    return s;
}

int sud(int a[100][100], int n)
{
    int s = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = n - i; j < i; j++)
        {
            s += a[i][j];
        }
    }
    return s;
}

int est(int a[100][100], int n)
{
    int s = 0;
    for(int j = 0; j < n; j++)
    {
        for(int i = n - j; i < j; i++)
        {
            s += a[i][j];
        }
    }
    return s;
}

int vest(int a[100][100], int n)
{
    int s = 0;
    for(int j = 0; j < n; j++)
    {
        for(int i = j + 1; i < n - 1 - j; i++)
        {
            s += a[i][j];
        }
    }
    return s;
}

void zonaSumaMaxima(int a[100][100], int n)
{
    int sn, ss, se, sv;
    sn = nord(a, n);
    ss = sud(a, n);
    se = est(a, n);
    sv = vest(a, n);
    int v[4] = {sn, ss, se, sv};
    const char* nume[4] = {"Nord", "Sud", "Est", "Vest"};
    int maxx = v[0];
    int poz = 0;
    for(int i = 1; i < 4; i++)
    {
        if(v[i] > maxx)
        {
            maxx = v[i];
            poz = i;
        }
    }
    cout << nume[poz] << " " << maxx << endl;
}

void sol_diagonale4()
{
    cout << "Caz 1:" << endl;
    int a[100][100] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };
    int n1 = 5;
    zonaSumaMaxima(a, n1);

    cout << "Caz 2:" << endl;
    int b[100][100] = {
        {5, 9, 1},
        {2, 5, 8},
        {7, 3, 5}
    };
    int n2 = 3;
    zonaSumaMaxima(b, n2);
}

void  sumaNVSE(int a[100][100], int n)
{
    if(n <= 2)
    {
        cout << "DA" << endl;
        return;
    }
    int sn = 0, sv = 0, se = 0, ss = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i < j && i + j < n)
            {
                sn += a[i][j];
            }  
            if(i > j && i + j >= n - 1)
            {
                ss += a[i][j];
            }
            if(i > j && i + j < n)
            {
                sv += a[i][j];
            }
            if(i < j && i + j >= n - 1)
            {
                se += a[i][j];
            }
        }
    }
    if(sn == ss && se == sv)
    {
        cout << "DA";
    }
    else
    {
        cout << "NU";
    }
    cout << endl;
}

void sol_diagonale5()
{
    int a1[100][100] = {
        {9, 2, 9},
        {4, 5, 4},
        {9, 2, 9}
    };
    int n1 = 3;
    int a2[100][100] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int n2 = 3;
    int a3[100][100] = {
        {1, 2},
        {3, 4}
    };
    int n3 = 2;

    afisare(a1, n1, n1);
    cout << "->  ";
    sumaNVSE(a1, n1);

    afisare(a2, n2, n2);
    cout << "->  ";
    sumaNVSE(a2, n2);

    afisare(a3, n3, n3);
    cout << "->  ";
    sumaNVSE(a3, n3);
}

#endif