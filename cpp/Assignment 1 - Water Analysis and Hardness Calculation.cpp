#include <iostream>
using namespace std;
int main() {
    double s,v,m,t,p;
    cout<<"Water sample (mL), EDTA volume (mL), EDTA molarity: ";
    cin>>s>>v>>m;
    if(s<=0 || v<0 || m<0) return 1;
    double h=v*m*100000/s;
    cout<<"Hardness: "<<h<<" mg/L as CaCO3\n";
    if(h<=60) cout<<"Soft\n";
    else if(h<=120) cout<<"Moderately hard\n";
    else if(h<=180) cout<<"Hard\n";
    else cout<<"Very hard\n";
    cout<<"Temporary and permanent hardness (mg/L): ";
    cin>>t>>p;
    if(t>=0 && p>=0 && t+p>0)
        cout<<"Temporary: "<<100*t/(t+p)<<"%\nPermanent: "<<100*p/(t+p)<<"%\n";
    return 0;
}
