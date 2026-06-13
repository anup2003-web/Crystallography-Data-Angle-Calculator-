#include<iostream>
#include<cmath>
using namespace std;

int main()
{
double a, lambda;
int h,k,l;
    cout << "Enter lattice parameter (a):";
    cin >>a;
    cout << "Enter h k l values: ";
    cin >>h>>k>>l;
    cout << "Enter xray wavelength: ";
    cin >>lambda;
    
    if(a <=0)
    {
    cout << "Invalid lattice parameter!";
    return 0;
}
double d = a / sqrt(h*h + k*k + l*l);

    double sin_theta = lambda / (2*d);

    if(sin_theta > 1)
    {
        cout << "No diffraction condition possible." << endl;
        return 0;
    }

    double theta = asin(sin_theta);

    double theta_deg = theta * 180.0 / M_PI;

    double two_theta = 2 * theta_deg;

    cout << "\nResults:" << endl;
    cout << "d-spacing = " << d << " Angstrom" << endl;
    cout << "Theta = " << theta_deg << " degrees" << endl;
    cout << "2Theta = " << two_theta << " degrees" << endl;

    return 0;
}