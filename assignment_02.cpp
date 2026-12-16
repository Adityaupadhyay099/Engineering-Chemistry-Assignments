#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n1. Chemical requirement\n2. Lime-Soda\n3. Zeolite\n4. Ion Exchange\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        if (choice == 1) {
            double volume, caB, mgB, caCl, mgCl, caS, mgS;
            cout << "Water volume (litres): "; cin >> volume;
            cout << "Enter anhydrous salt concentrations in mg/L (0 if absent).\n";
            cout << "Ca(HCO3)2: "; cin >> caB;
            cout << "Mg(HCO3)2: "; cin >> mgB;
            cout << "CaCl2: "; cin >> caCl;
            cout << "MgCl2: "; cin >> mgCl;
            cout << "CaSO4: "; cin >> caS;
            cout << "MgSO4: "; cin >> mgS;
            if (!cin || volume <= 0 || caB < 0 || mgB < 0 || caCl < 0 || mgCl < 0 || caS < 0 || mgS < 0) {
                cout << "Invalid input\n"; return 1;
            }
            // Molar masses in g/mol; results in grams of pure chemicals.
            double lime = 74.09 * (caB/162.11 + 2*mgB/146.34 + mgCl/95.21 + mgS/120.37) * volume/1000;
            double soda = 105.99 * (caCl/110.98 + mgCl/95.21 + caS/136.14 + mgS/120.37) * volume/1000;
            cout << fixed << setprecision(3);
            cout << "Lime [Ca(OH)2] = " << lime << " g\n";
            cout << "Soda [Na2CO3] = " << soda << " g\n";
            cout << "Total = " << lime+soda << " g\n";
        } else if (choice == 2) {
            cout << "Lime and soda precipitate calcium as CaCO3 and magnesium as Mg(OH)2.\n";
            cout << "Advantages: economical for large volumes; removes hardness and reduces alkalinity.\n";
        } else if (choice == 3) {
            cout << "Sodium zeolite exchanges Na+ ions for Ca2+ and Mg2+ ions.\n";
            cout << "Advantages: compact, easily regenerated using brine, low residual hardness.\n";
        } else if (choice == 4) {
            cout << "Cation and anion exchange resins replace dissolved ions with H+ and OH-.\n";
            cout << "Advantages: demineralized water and very low residual hardness.\n";
        } else if (choice != 0) cout << "Invalid choice\n";
    } while (choice != 0);
    return 0;
}
