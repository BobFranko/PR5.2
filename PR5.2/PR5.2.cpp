// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій. Варіант 16
// ln x = 2 * SUM_{n=0}^{inf} ((x-1)/(x+1))^(2n+1) / (2n+1),  x > 0
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    if (xp <= 0 || dx <= 0)
    {
        cout << "Error: need xp > 0 and dx > 0" << endl;
        return 1;
    }

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "      |"
        << setw(10) << "ln(x)" << "   |"
        << setw(7) << "S" << "       |"
        << setw(5) << "n" << "   |"
        << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        S(x, eps, n, s);

        cout << "|" << setw(7) << setprecision(2) << x << "   |"
            << setw(10) << setprecision(5) << log(x) << "   |"
            << setw(10) << setprecision(5) << s << "   |"
            << setw(5) << n << "   |"
            << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;

    return 0;
}

// Сума ряду: n - кількість доданків, s - сума
void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 2 * (x - 1) / (x + 1);   // перший доданок: 2 * (x-1)/(x+1)
    s = a;
    do
    {
        n++;
        A(x, n, a);     // наступний доданок за рекурентним співвідношенням
        s += a;
    } while (fabs(a) >= eps);
}

// a(n) = a(n-1) * R,  R = ((x-1)/(x+1))^2 * (2n-1)/(2n+1)
void A(const double x, const int n, double& a)
{
    double q = (x - 1) / (x + 1);
    double R = q * q * (2.0 * n - 1) / (2.0 * n + 1);
    a *= R;
}