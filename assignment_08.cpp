#include <iostream>
#include <string>
using namespace std;

int main() {
    double lower[] = {1650,3200,2850,2100,2210};
    double upper[] = {1750,3600,3000,2260,2260};
    string groups[] = {"C=O (carbonyl)","O-H (hydroxyl)","C-H (alkane)","C#C (alkyne)","C#N (nitrile)"};
    int choice;
    do {
        cout << "\nIR functional group identification\n1. Identify peak\n2. View reference ranges\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        if (choice==1) {
            double peak;
            cout << "Enter IR peak (cm^-1): "; cin >> peak;
            if (!cin || peak<=0) { cout << "Invalid peak\n"; return 1; }
            bool found=false;
            for (int i=0; i<5; i++) {
                if (peak>=lower[i] && peak<=upper[i]) {
                    cout << "Possible group: " << groups[i] << "\n"; found=true;
                }
            }
            if (!found) cout << "No match in this reference list.\n";
            cout << "Peak ranges overlap; confirm using the full spectrum.\n";
        } else if (choice==2) {
            for (int i=0; i<5; i++)
                cout << lower[i] << " - " << upper[i] << " cm^-1 : " << groups[i] << "\n";
        } else if (choice!=0) cout << "Invalid choice\n";
    } while (choice!=0);
    return 0;
}
