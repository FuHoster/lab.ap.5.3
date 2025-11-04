// Лабораторна робота №5.3
// Романчук Артем, варіант 12
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями


#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;


double f(const double x);

int main()
{
    double t_poch, t_kinc, t, dt;
    int n;

    cout << "t_poch = "; cin >> t_poch;
    cout << "t_kinc = "; cin >> t_kinc;
    cout << "n = "; cin >> n;

    dt = (t_kinc - t_poch) / n;
    t = t_poch;

    cout << fixed;
    cout << "---------------------------------------------------------" << endl;
    cout << "|" << setw(10) << "t" << " |"
        << setw(15) << "f(t^2)+2f(2t+1)" << " |" << endl;
    cout << "---------------------------------------------------------" << endl;

    while (t <= t_kinc + 1e-12)
    {
        double z = f(t * t) + 2 * f(2 * t + 1);
        cout << "|" << setw(10) << setprecision(3) << t << " |"
            << setw(15) << setprecision(6) << z << " |" << endl;
        t += dt;
    }

    cout << "---------------------------------------------------------" << endl;
    return 0;
}

double f(const double x)
{
    if (fabs(x) >= 1)
    {
        
        return (sin(x) + 1) / (sin(x) + cos(x));
    }
    else
    {
        
        double S = 0;
        int i = 0;
        double a = x; 

        S = a;

        
        do {
            i++;
            double R = x * x / ((2.0 * i) * (2.0 * i + 1.0));
            a *= R;
            S += a;
        } while (i < 8); 

        return S;
    }
}
