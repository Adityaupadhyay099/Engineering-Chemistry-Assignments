#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double s, v, m, temp, perm;
    cout << "Water hardness calculator\n";
    cout << "Water sample (mL): "; cin >> s;
    cout << "EDTA volume (mL): "; cin >> v;
    cout << "EDTA molarity (mol/L): "; cin >> m;
    if (!cin || s <= 0 || v < 0 || m <= 0) {
        cout << "Invalid input\n"; return 1;
    }
    double hardness = v * m * 100000 / s;
    cout << fixed << setprecision(2);
    cout << "Total hardness = " << hardness << " mg/L as CaCO3\n";
    if (hardness <= 60) cout << "Soft\n";
    else if (hardness <= 120) cout << "Moderately hard\n";
    else if (hardness <= 180) cout << "Hard\n";
    else cout << "Very hard\n";

    cout << "Temporary and permanent hardness (mg/L as CaCO3): ";
    cin >> temp >> perm;
    if (!cin || temp < 0 || perm < 0 || temp + perm == 0) {
        cout << "Percentage cannot be calculated for these values.\n"; return 1;
    }
    cout << "Temporary hardness = " << temp * 100 / (temp + perm) << "%\n";
    cout << "Permanent hardness = " << perm * 100 / (temp + perm) << "%\n";
    return 0;
}
