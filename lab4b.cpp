// IMPLEMMENTATION OF STATIC LIST USING ARRAY
#include <iostream>
using namespace std;

int main()
{
    int a, choice, data, item;
    cout << "Enter the size of array:";
    cin >> a;
    int arr[a] ={ NULL};

get:
    cout << endl
         << "1.ADD" << endl
         << "2.DELETE" << endl
         << "3.DISPLAY" << endl
         << "4.EXIT" << endl;
    cout << "Enter your choice:";
    cin >> choice;
    cout << endl;
    switch (choice)
    {
    case 1:

        cout << "Enter the position:";
        cin >> data;
        cout << "Enter the data :";
        cin >> item;
        cout << endl;
        arr[data] = item;
        goto get;
        break;
    case 2:
        cout << "Enter the position to delete the data:";
        cin >> data;
        cout << "Deleted data is:" << arr[data] << endl;
        arr[data] ={ NULL};
        goto get;
        break;
    case 3:
        for (int i = 0; i < a; i++)
        {
            if (arr[i] == 0)
            {
                continue;
            }
            cout << arr[i] << " ";
        }
        cout << endl;
        goto get;
        break;
    case 4:
        exit(0);

    default:
        break;
    }
}
