#include <iostream>
using namespace std;

int maxDepth = 0;

int F(int n, int level)
{
    if (level > maxDepth)
        maxDepth = level;

    if (n % 10 > 0)         
        return n % 10;
    else if (n == 0)        
        return 0;
    else 
        return F(n / 10, level + 1);
}

int f(int n)
{
    return F(n, 1);
}

int S(int p, int q)
{
    int sum = 0;
    for (int i = p; i <= q; ++i)
        sum += f(i);        
    return sum;
}

int main()
{
    int p, q;
    cout << "p = "; cin >> p;
    cout << "q = "; cin >> q;

    maxDepth = 0;          

    int s = S(p, q);

    cout << "S(" << p << ", " << q << ") = " << s << endl;
    cout << "Depth f(n) = " << maxDepth << endl;

    return 0;
}