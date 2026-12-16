#include <iostream>
using namespace std;
int main() {
    double wavelength;
    cout<<"Enter wavelength in micrometres: ";
    cin>>wavelength;
    if(wavelength<=0) { cout<<"Invalid wavelength\n"; return 1; }
    cout<<"Frequency: "<<3e8/(wavelength*1e-6)<<" Hz\n";
    cout<<"Wavenumber: "<<1/(wavelength*1e-4)<<" cm^-1\n";
    return 0;
}
