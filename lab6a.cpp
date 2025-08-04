// Tower of hanoi
#include <iostream>
using namespace std;
void tower(int, char, char, char);
int main()
{
    int n;
    char a, b, c; // no of tower of hanoi
    cout << "ENTER THE NUMBER OF DISc:";
    cin >> n;
    cout << "TOWER OF HANOI OF DISC" << n << "IS:" << n << endl;
    tower(n, 'a', 'b', 'c'); //?
    return 0;
}
void tower(int n, char beg, char aux, char end)
{
    if (n <= 0)
    {
        cout << "SORRY BROTHER" << endl;
    }
    else if (n == 1)
    {
        cout << "MOVE DISC FROM " << beg << " TO " << end << endl;
    }
    else
    {
        tower(n - 1, beg, end, aux);
        cout << "MOVE DISC " << n << " FROM " << beg << " TO " << end << endl;
        tower(n - 1, aux, beg, end);
    }
}