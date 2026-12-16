#include <iostream>
#include <cmath>
using namespace std;
double viscosityIndex(double u,double y,double l,double h) {
    // L and H are ASTM D2270 reference viscosities at the same Y.
    if(u>=h) return 100*(l-u)/(l-h);
    double n=(log10(h)-log10(u))/log10(y);
    return (pow(10,n)-1)/0.00715+100;
}
int main() {
    double u,y,l,h,flash,fire,cloud,pour;
    cout<<"Viscosity at 40 C and 100 C (cSt): "; cin>>u>>y;
    if(u<=0 || y<2) return 1;
    if(y>70) {
        l=0.8353*y*y+14.67*y-216;
        h=0.1684*y*y+11.85*y-97;
    } else {
        cout<<"Enter L and H from ASTM D2270 table for the given 100 C viscosity: ";
        cin>>l>>h;
    }
    if(l<=h || h<=0) return 1;
    double vi=viscosityIndex(u,y,l,h);
    cout<<"Viscosity ratio: "<<u/y<<"\nViscosity index: "<<vi<<"\n";
    cout<<"Flash, fire, cloud and pour points (C): "; cin>>flash>>fire>>cloud>>pour;
    if(fire>flash) cout<<"Fire point is higher than flash point.\n";
    else cout<<"Check flash and fire point readings.\n";
    cout<<"Cloud point: "<<cloud<<" C\nPour point: "<<pour<<" C\n";
    double other;
    cout<<"Enter viscosity index of second lubricant: "; cin>>other;
    if(vi>other) cout<<"First lubricant has higher VI.\n";
    else if(vi<other) cout<<"Second lubricant has higher VI.\n";
    else cout<<"Both have equal VI.\n";
    return 0;
}
