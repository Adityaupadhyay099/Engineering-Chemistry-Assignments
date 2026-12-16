#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double wavelength;
    const double c = 299792458.0;
    cout << "Enter wavelength in micrometres: ";
    cin >> wavelength;
    if (!cin || wavelength <= 0) {
        cout << "Invalid wavelength\n"; return 1;
    }
    double wavelengthMetre = wavelength * 1e-6;
    double wavelengthCm = wavelength * 1e-4;
    double frequency = c / wavelengthMetre;
    double wavenumber = 1 / wavelengthCm;
    cout << scientific << setprecision(4);
    cout << "Frequency = " << frequency << " Hz\n";
    cout << "Wavenumber = " << wavenumber << " cm^-1\n";
    return 0;
}
