#include <iostream>
using namespace std;
int main() {
    double a,e,l;
    cout<<"Absorbance: "; cin>>a;
    cout<<"Molar absorptivity (L/mol/cm): "; cin>>e;
    cout<<"Path length (cm): "; cin>>l;
    if(a<0 || e<=0 || l<=0) { cout<<"Invalid input\n"; return 1; }
    cout<<"Concentration: "<<a/(e*l)<<" mol/L\n";
    return 0;
}
