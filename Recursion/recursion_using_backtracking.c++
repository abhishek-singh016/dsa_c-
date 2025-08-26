// to print the number from n to 1 using backtracking in recursion function

#include <iostream>
#include <stdio.h>
using namespace std;

void fun(int u, int n)
{
    if (u > n)
    {
        return;
    }
    fun(u + 1, n);
    cout << u << " "; // this is the statement which is being backtracked
}

int main()
{
    int i = 64;
    fun(1, i);
    return 0;
}

// to print the number from 1 to n using backtracking in recursion function

#include <iostream>
#include <stdio.h>
using namespace std;

void fun(int n)
{
    if (n == 0)
    {
        return;
    }
    fun(n - 1);
    cout << n << " ";  // this is the statement which is backtracked
}

int main()
{
    int i = 64;
    fun(i);
    return 0;
}