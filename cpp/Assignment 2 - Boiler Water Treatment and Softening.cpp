#include <iostream>
using namespace std;
int main() {
    double v,caT,mgT,caP,mgP;
    cout<<"Volume of water (L): "; cin>>v;
    cout<<"Temporary Ca, temporary Mg, permanent Ca, permanent Mg hardness (each mg/L as CaCO3): ";
    cin>>caT>>mgT>>caP>>mgP;
    if(v<=0 || caT<0 || mgT<0 || caP<0 || mgP<0) return 1;
    double lime=74.0/100*(caT+2*mgT+mgP)*v/1000000;
    double soda=106.0/100*(caP+mgP)*v/1000000;
    cout<<"Pure hydrated lime: "<<lime<<" kg\nPure soda ash: "<<soda<<" kg\nTotal: "<<lime+soda<<" kg\n";
    int ch;
    do {
        cout<<"1. Lime-soda  2. Zeolite  3. Ion exchange  0. Exit: ";
        cin>>ch;
        switch(ch) {
            case 1: cout<<"Precipitates hardness; economical for large volumes.\n"; break;
            case 2: cout<<"Exchanges calcium and magnesium with sodium; easy regeneration.\n"; break;
            case 3: cout<<"Resins remove cations and anions; produces demineralized water.\n"; break;
        }
    } while(ch!=0 && cin);
    return 0;
}
