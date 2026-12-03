#include <iostream>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int row = 1;

    while (row <= n)
    {

        // print 1st triangle
        int j = 1;
        while (j <= n - row + 1)
        {
            cout << j;
            j = j + 1;
        }
        // print 2nd triangle (star)

        int col = 1;
        while (col <= 2 * row - 2)
        {
            cout << "*";
            col = col + 1;
        }
        // print 3rd triangle

        int start = n - row + 1;
        while (start)
        {
            cout << start;
            start = start - 1;
        }

        cout << endl;
        row = row + 1;
    }
}