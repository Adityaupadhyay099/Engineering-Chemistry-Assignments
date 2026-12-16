#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string names[] = {"PVC","PMMA","Teflon","Nylon-6","Nylon-6,6","Polyester","Phenol-formaldehyde resin","Urea-formaldehyde resin","Buna-N","Buna-S","PLA","PHBV"};
    string types[] = {"Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic (PET)","Thermosetting","Thermosetting","Elastomer (usually vulcanized)","Elastomer (usually vulcanized)","Biodegradable thermoplastic","Biodegradable thermoplastic"};
    string monomers[] = {"Vinyl chloride","Methyl methacrylate","Tetrafluoroethylene","Caprolactam","Hexamethylenediamine and adipic acid","Ethylene glycol and terephthalic acid","Phenol and formaldehyde","Urea and formaldehyde","Butadiene and acrylonitrile","Butadiene and styrene","Lactic acid (or lactide)","3-hydroxybutyrate and 3-hydroxyvalerate"};
    string properties[] = {"Chemical resistant, durable","Transparent, weather resistant","Non-stick, chemically inert","Tough, abrasion resistant","Strong, wear resistant","Strong, low moisture absorption","Hard, heat resistant, insulating","Hard, good electrical insulation","Oil and fuel resistant","Elastic, abrasion resistant","Rigid, compostable under suitable conditions","Biodegradable, biocompatible"};
    string uses[] = {"Pipes and cable insulation","Transparent sheets and lenses","Non-stick coatings and seals","Fibres and gears","Bearings and ropes","Fibres and bottles","Electrical switches and handles","Adhesives and electrical fittings","Gaskets and hoses","Tyres and shoe soles","Packaging and 3D printing","Packaging and biomedical materials"};

    while (true) {
        cout << "\nPolymer identification system\n";
        for (int i=0; i<12; i++) cout << names[i] << "\n";
        cout << "Enter polymer name (or exit): ";
        string input; getline(cin,input);
        if (!cin) return 0;
        for (char &c : input) c = tolower(static_cast<unsigned char>(c));
        if (input == "exit") break;
        bool found = false;
        for (int i=0; i<12; i++) {
            string name = names[i];
            for (char &c : name) c = tolower(static_cast<unsigned char>(c));
            if (input == name) {
                cout << "Type: " << types[i] << "\nMonomer(s): " << monomers[i];
                cout << "\nProperties: " << properties[i] << "\nApplications: " << uses[i] << "\n";
                cout << "Biodegradable: " << (i >= 10 ? "Yes, under suitable conditions" : "Not normally") << "\n";
                found = true; break;
            }
        }
        if (!found) cout << "Polymer not found. Use a listed name.\n";
    }
    return 0;
}
