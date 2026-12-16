#include <iostream>
#include <string>
using namespace std;
int main() {
    string name[]={"PVC","PMMA","Teflon","Nylon-6","Nylon-6,6","Polyester","Phenol-formaldehyde resin","Urea-formaldehyde resin","Buna-N","Buna-S","PLA","PHBV"};
    string type[]={"Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic (PET)","Thermosetting","Thermosetting","Elastomer","Elastomer","Biodegradable thermoplastic","Biodegradable thermoplastic"};
    string monomer[]={"Vinyl chloride","Methyl methacrylate","Tetrafluoroethylene","Caprolactam","Hexamethylenediamine and adipic acid","Ethylene glycol and terephthalic acid","Phenol and formaldehyde","Urea and formaldehyde","Butadiene and acrylonitrile","Butadiene and styrene","Lactic acid","3-hydroxybutyrate and 3-hydroxyvalerate"};
    string prop[]={"Chemical resistant","Transparent","Low friction","Strong","Wear resistant","Strong and durable","Heat resistant","Hard and rigid","Oil resistant","Abrasion resistant","Compostable under suitable conditions","Biodegradable"};
    string use[]={"Pipes","Transparent sheets","Nonstick coating","Fibres","Gears","Bottles and fibres","Electrical switches","Adhesives","Oil seals","Tyres","Packaging","Packaging"};
    for(int i=0;i<12;i++) cout<<i+1<<". "<<name[i]<<"\n";
    cout<<"Enter polymer name: ";
    string input; getline(cin,input);
    for(int i=0;i<12;i++) {
        if(input==name[i]) {
            cout<<type[i]<<"\nMonomer: "<<monomer[i]<<"\nProperty: "<<prop[i]<<"\nApplication: "<<use[i]<<"\n";
            return 0;
        }
    }
    cout<<"Polymer not found.\n";
    return 0;
}
