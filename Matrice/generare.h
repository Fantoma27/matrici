#ifndef GENERARE_H_INCLUDED
#define GENERARE_H_INCLUDED
#include <iostream>
#include <fstream>
#include <cmath>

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

//Partea 1:
//Figura 1:
//1 2 3 4 5 6                 00=1 01=2 
//1 2 3 4 5 6
//1 2 3 4 5 6
//1 2 3 4 5 6
//1 2 3 4 5 6
//1 2 3 4 5 6

void generare1(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = j + 1;
        }
    }
    afisare(a, n, n);
}

//Figura 2:
//    0  1  2  3  4 5

//0   1  2  3  4  5  6          00= 1  01=2  03=3         
//1   2  4  6  8 10 12          10= 2  11=4  12=6        a[i][j]= (i+1)*(j+1)
//2   3  6  9 12 15 18 
//3   4  8 12 16 20 24
//4   5 10 15 20 25 30
//5   6 12 18 24 30 36

void generare2(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = (i + 1) * (j + 1);
        }
    }
    afisare(a, n, n);
}

//Figura 3:      11                12                13                14                15 
// 0 1 0 1 0 1   1 + 1 = 2 % 2 = 0 1 + 2 = 3 % 2 = 1 1 + 3 = 4 % 2 = 0 1 + 4 = 5 % 2 = 0 1 + 5 = 6 % 2 = 0
// 1 0 1 0 1 0   
// 0 1 0 1 0 1   
// 1 0 1 0 1 0
// 0 1 0 1 0 1
// 1 0 1 0 1 0

void generare3(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
             a[i][j] = (i + j) % 2;
        }
    }
    afisare(a, n, n);
}

//Figura 4:
//    0  1  2  3  4  5
                                                            
//0   1  2  3  4  5  6     00 01 02 03 04 05              
//1   7  8  9 10 11 12     10 11 12 13 14 15            10=7  11=8   12=    a[i][j]=i*n+j+1
//2  13 14 15 16 17 18     20 21 22 23 24 25
//3  19 20 21 22 23 24     30 31 32 33 34 35
//4  25 26 27 28 29 30     40 41 42 43 44 45
//5  31 32 33 34 35 36     50 51 52 53 54 55

void generare4(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = i * n + j + 1;
        }
    }
    afisare(a, n, n);
}

//Figura 5:
//   0  1  2  3  4  5

//0  1  7 13 19 25 31    
//1  2  8 14 20 26 32
//2  3  9 15 21 27 33
//3  4 10 16 22 28 34
//4  5 11 17 23 29 35
//5  6 12 18 24 30 36

void generare5(int n)
{
    int a[100][100];
    for(int j = 0; j < n; j++)
    {
        for(int i = 0; i < n; i++)
        {
            a[i][j] = j * n + i + 1;
        }
    }
    afisare(a, n, n);
}

//Partea 2:
//Figura 6:
//   0 1 2 3 4 5

//0  1 1 1 1 1 1        00 =1    11=2 
//1  1 2 2 2 2 2
//2  1 2 3 3 3 3
//3  1 2 3 4 4 4
//4  1 2 3 4 5 5
//5  1 2 3 4 5 6

void generare6(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = i + 1;
            if(j + 1 < a[i][j])
            {
                a[i][j] = j + 1;
            }
        }
    }
    afisare(a, n, n);
}

// Figura 7:
//   0 1 2 3 4 5

//0  1 2 3 4 5 6    i > j   a[i][j] = i + 1
//1  2 2 3 4 5 6    
//2  3 3 3 4 5 6
//3  4 4 4 4 5 6    j > i   a[i][j] = j + 1
//4  5 5 5 5 5 6
//5  6 6 6 6 6 6

void generare7(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = i + 1;
            if(j + 1 > a[i][j])
            {
                a[i][j] = j + 1;
            }
        }
    }
    afisare(a, n, n);
}
void generare7_1(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i > j)
            {
                a[i][j] = i + 1;
            }
            else
            {
                a[i][j] = j + 1;
            }
        }
    }
    afisare(a, n, n);
}

//   0 1 2 3 4 5

//0  0 1 2 3 4 5
//1  1 0 1 2 3 4
//2  2 1 0 1 2 3 pe diag principala i == j - 0
//3  3 2 1 0 1 2 k++ > i - j
//4  4 3 2 1 0 1
//5  5 4 3 2 1 0

// cum sa nu afiseze cu -?

void generare8(int n)
{
    int a[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = abs(i-j);
        }
    }

    afisare(a, n, n);
}
//   0 1 2 3  4  5

//1  1 2 3 4  5  6
//0  2 3 4 5  6  7  i = 0   1 -> 6   j + 1
//2  3 4 5 6  7  8  i = 1   2 -> 7   i + j + 1
//3  4 5 6 7  8  9
//4  5 6 7 8  9  10  
//5  6 7 8 9 10 11

void generare9(int n)
{
    int a[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = i + j + 1;
        }
    }
    afisare(a, n, n);
}
//   0 1 2 3 4 5

//0  1 2 3 4 5 6
//1  2 3 4 5 6 1
//2  3 4 5 6 1 2  if(a[i][j] > n)  a[i][j] revine 1
//3  4 5 6 1 2 3  a[0][0] = 1 = i + j + 1
//4  5 6 1 2 3 4  a[1][5] = 1 = (5 + 1) % 6 
//5  6 1 2 3 4 5

void generare10(int n)
{
    int a[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = (i + j) % n + 1;
        }
    }
    afisare(a, n, n);
}
//   0 1 2 3 4 5
//                  linia 5, col 5 = 0 => parcurgem pana la n - 1
//0  1 2 3 4 5 0    prima linie 1 => 6, cand ajungem la a[0][5] = 0 => (i + j) % n + 1
//1  2 4 0 2 4 0    a 2-a linie din 2 in 2 => (i + j) * (i + 1) % n + 1
//2  3 0 3 0 3 0       n=6;         00=>1  10=2  13=3  20=3 12=0  (i+1)(j+1)%n       
//3  4 2 0 4 2 0          
//4  5 4 3 2 1 0
//5  0 0 0 0 0 0

void generare11(int n)
{
    int a[100][100];
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1; j++)
        {
            a[i][j] = (i + 1) * (j + 1) % n;
        }
    }
    afisare(a, n, n);
}
//   0 1 2 3 4 5

//0  1 1 1 1 1 1    00 => 1  10 => 1
//1  1 2 2 2 2 1
//2  1 2 3 3 2 1
//3  1 2 3 3 2 1
//4  1 2 2 2 2 1
//5  1 1 1 1 1 1

void generare12(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i <= j && i + j < n)
            {
                a[i][j] = i + 1;
            }
            if(i >= j && i + j >= n - 1)
            {
                a[i][j] = n - i;
            }
            if(i >= j && i + j < n)
            {
                a[i][j] = j + 1;
            }
            if(i <= j & i + j >= n - 1)
            {
                a[i][j] = n - j;
            }
            
        }
    }
    afisare(a, n, n);
}
//   0  1  2  3  4  5  

//0  1  2  3  4  5  6   liniile pare ca la generare 2 : a[i][j] = i * n + j + 1
//1  12 11 10 9  8  7   liniile impare: a[i][j] = i * n + 
//2  13 14 15 16 17 18  a13 = 9; i * n = 6 => 3 = 6 - 3 (n - j)
//3  24 23 22 21 20 19
//4  25 26 27 28 29 30
//5  36 35 34 33 32 31

void generare13(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        if(i % 2 == 0)
        {
            for(int j = 0; j < n; j++)
            {
                a[i][j] = i * n + j + 1;
            }
        }
        else
        {
            for(int j = n - 1; j >= 0; j--)
            {
                a[i][j] = i * n + (n - j);
            }
        }
    }
    afisare(a, n, n);
}
//   0 1 2 3 4 5

//0  0 1 1 1 1 0
//1  4 0 1 1 0 2
//2  4 4 0 0 2 2
//3  4 4 0 0 2 2
//4  4 0 3 3 0 2
//5  0 3 3 3 3 0

void generare14(int n)
{
    int a[100][100];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j || i + j == n - 1)
            {
                a[i][j] = 0;
            }
            if(j >= i + 1 && j < n - 1 - i)
            {
                a[i][j] = 1;
            }
            if(i >= n - j && i < j)
            {
                a[i][j] = 2;
            }
            if(j >= n - i && j < i)
            {
                a[i][j] = 3;
            }
            if(i >= j + 1 && i < n - 1 - j)
            {
                a[i][j] = 4;
            }
        }
    }
    afisare(a, n, n);
}
//    0 1 2 3 4  5

//0   1 2 3 4 5  6       lat de jos = 3 * 6 = 18   13 : 18 - 4 = 14 - 2 = 12 => 3 * n - j - 2
//1  20 0 0 0 0  7
//2  19 0 0 0 0  8
//3  18 0 0 0 0  9       lat stanga = 4 * n = 24   17 : 24 - 4 = 20 - 3
//4  17 0 0 0 0  10
//5  16 15 14 13 12

void generare15(int n)
{
    int a[100][100] = {0};
    for(int j = 0; j < n; j++)
    {
        a[0][j] = j + 1;
    }
    for(int i = 1; i < n; i++)
    {
        a[i][n - 1] = n + i;
    }
    for(int j = n - 1; j >= 0; j--)
    {
        a[n - 1][j] = 3 * n - j - 2;
    }
    for(int i = n - 1; i >= 1; i--)
    {
        a[i][0] = 4 * n - i - 3;
    }
    afisare(a, n, n);
}



#endif