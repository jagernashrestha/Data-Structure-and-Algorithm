// FACTORIAL USING ITERATION

#include <iostream>
using namespace std;
int main()
{
    int n, fact = 1;
    cout << "ENTER THE NUMBER :";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        fact = i * fact;
    }
    cout << "THE FACTORIAL IS:" << fact << endl;
    return 0;
}