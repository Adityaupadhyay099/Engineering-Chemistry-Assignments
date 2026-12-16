#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void configuration(int z, int &valence) {
    string orbital[] = {"1s","2s","2p","3s","3p","4s","3d","4p","5s","4d","5p","6s","4f","5d","6p","7s","5f","6d","7p"};
    int capacity[] = {2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6};
    int electrons[19] = {};
    int remaining = z;
    for (int i=0; i<19 && remaining>0; i++) {
        electrons[i] = remaining < capacity[i] ? remaining : capacity[i];
        remaining -= electrons[i];
    }
    // Common ground-state exceptions to the simple Aufbau filling order.
    if (z==24 || z==29) { electrons[5]--; electrons[6]++; }
    if (z==41 || z==42 || z==44 || z==45 || z==47) { electrons[8]--; electrons[9]++; }
    if (z==46) { electrons[8]-=2; electrons[9]+=2; }
    if (z==57 || z==58 || z==64) { electrons[12]--; electrons[13]++; }
    if (z==78 || z==79) { electrons[11]--; electrons[13]++; }
    if (z==89 || z==91 || z==92 || z==93 || z==96) { electrons[16]--; electrons[17]++; }
    if (z==90) { electrons[16]-=2; electrons[17]+=2; }
    if (z==103) { electrons[17]--; electrons[18]++; }

    int outer = 0;
    for (int i=0; i<19; i++) {
        if (electrons[i]>0) {
            cout << orbital[i] << "^" << electrons[i] << " ";
            int n = orbital[i][0]-'0';
            if (n>outer) outer=n;
        }
    }
    valence=0;
    for (int i=0; i<19; i++)
        if (orbital[i][0]-'0'==outer) valence+=electrons[i];
}

int main() {
    string symbols[] = {"H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
    int choice;
    do {
        cout << "\n1. Atomic number lookup\n2. First 20 elements\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        if (choice==1) {
            int z, period, valence;
            cout << "Atomic number (1-118): "; cin >> z;
            if (!cin || z<1 || z>118) { cout << "Invalid atomic number\n"; return 1; }
            if (z<=2) period=1;
            else if (z<=10) period=2;
            else if (z<=18) period=3;
            else if (z<=36) period=4;
            else if (z<=54) period=5;
            else if (z<=86) period=6;
            else period=7;
            char block;
            if (z==1 || z==2 || z==3 || z==4 || z==11 || z==12 || z==19 || z==20 || z==37 || z==38 || z==55 || z==56 || z==87 || z==88) block='s';
            else if ((z>=58 && z<=71) || (z>=90 && z<=103)) block='f';
            else if ((z>=21 && z<=30) || (z>=39 && z<=48) || z==57 || (z>=72 && z<=80) || z==89 || (z>=104 && z<=112)) block='d';
            else block='p';
            cout << "Electronic configuration: "; configuration(z,valence);
            cout << "\nPeriod: " << period << "\nBlock: " << block;
            cout << "\nOutermost-shell electrons: " << valence << "\n";
            if (block=='f') cout << "Inner-transition series\n";
            else if (block=='d') {
                if (z==30 || z==48 || z==80 || z==112) cout << "Group 12 d-block element (not a typical transition element)\n";
                else cout << "Transition element\n";
            } else cout << "Representative (main-group) element\n";
            if (block=='d' || block=='f') cout << "Note: inner d/f electrons may also contribute to chemical valence.\n";
            if (z>=104) cout << "Note: superheavy configurations use simplified Aufbau predictions.\n";
        } else if (choice==2) {
            cout << "Atomic number | Symbol | Configuration | Valence electrons\n";
            for (int z=1; z<=20; z++) {
                int valence;
                cout << setw(2) << z << " | " << setw(2) << symbols[z-1] << " | ";
                configuration(z,valence);
                cout << "| " << valence << "\n";
            }
        } else if (choice!=0) cout << "Invalid choice\n";
    } while (choice!=0);
    return 0;
}
