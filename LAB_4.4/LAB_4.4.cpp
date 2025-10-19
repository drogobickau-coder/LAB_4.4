#include <iostream> 
#include <iomanip>
#include <cmath> 

using namespace std;

int main()
{
    double x, xp, xk, dx, y, R;

    cout << "R = "; cin >> R;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "----------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << "       |"
        << setw(7) << "y" << "       |"
        << setw(7) << "R" << "       |" << endl;
    cout << "----------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -1 - R)
            y = 1;
        else if (x > -1 - R && x <= -1)
            y = -sqrt(R * R - (x + 1) * (x + 1));
        else if (x > -1 && x <= 2)
            y = -R;
        else
            y = (R / 2.0) * (x - 2) - R;

        cout << "|" << setw(10) << setprecision(3) << x
            << "    |" << setw(10) << setprecision(3) << y
            << "    |" << setw(10) << setprecision(3) << R
            << "    |" << endl;

        x += dx;
    }

    cout << "----------------------------------------------" << endl;
    return 0;
}
