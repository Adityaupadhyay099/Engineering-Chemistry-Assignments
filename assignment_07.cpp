#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double absorbance, epsilon, length;
    cout << "Beer-Lambert law calculator\n";
    cout << "Absorbance: "; cin >> absorbance;
    cout << "Molar absorptivity (L mol^-1 cm^-1): "; cin >> epsilon;
    cout << "Path length (cm): "; cin >> length;
    if (!cin || absorbance < 0 || epsilon <= 0 || length <= 0) {
        cout << "Invalid input\n"; return 1;
    }
    double concentration = absorbance / (epsilon * length);
    cout << scientific << setprecision(4);
    cout << "Concentration = " << concentration << " mol/L\n";
    return 0;
}
