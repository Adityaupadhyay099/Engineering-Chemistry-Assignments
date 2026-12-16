#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

bool calculateVI(double &vi) {
    double u, y, L, H;
    cout << "Kinematic viscosity at 40 C and 100 C (cSt): ";
    cin >> u >> y;
    if (!cin || u <= 0 || y < 2) {
        cout << "Invalid viscosity or outside ASTM D2270 range.\n"; return false;
    }
    cout << "Viscosity ratio (40 C / 100 C) = " << u/y << "\n";
    // ASTM D2270: L and H are reference viscosities at 40 C.
    if (y > 70) {
        L = 0.8353*y*y + 14.67*y - 216;
        H = 0.1684*y*y + 11.85*y - 97;
    } else if (fabs(y-10.0) < 0.000001) {
        L = 147.7; H = 82.87;
    } else {
        cout << "Enter L and H from ASTM D2270 Table 1 for Y = " << y << " cSt (interpolate if needed): ";
        cin >> L >> H;
    }
    if (!cin || H <= 0 || L <= H) {
        cout << "Invalid reference values.\n"; return false;
    }
    if (u >= H) vi = (L-u)*100/(L-H);
    else {
        double n = log10(H/u)/log10(y);
        vi = 100 + (pow(10.0,n)-1)/0.00715;
    }
    cout << fixed << setprecision(2) << "Viscosity index = " << vi << "\n";
    return true;
}

int main() {
    double vi1, vi2, flash, fire, cloud, pour;
    cout << "Lubricant 1\n";
    if (!calculateVI(vi1)) return 1;
    cout << "Flash point and fire point (C): "; cin >> flash >> fire;
    cout << "Cloud point and pour point (C): "; cin >> cloud >> pour;
    if (!cin) return 1;
    if (fire > flash) cout << "Fire point is higher than flash point.\n";
    else cout << "Fire point is not higher; check the data.\n";
    cout << "Cloud point: " << cloud << " C\nPour point: " << pour << " C\n";
    cout << "\nLubricant 2\n";
    if (!calculateVI(vi2)) return 1;
    if (fabs(vi1-vi2) < 0.000001) cout << "Both have equal VI.\n";
    else if (vi1 > vi2) cout << "Lubricant 1 has higher VI.\n";
    else cout << "Lubricant 2 has higher VI.\n";
    return 0;
}
