#include <iostream>
#include <string>
using namespace std;
void display(int z) {
    string orbital[]={"1s","2s","2p","3s","3p","4s","3d","4p","5s","4d","5p","6s","4f","5d","6p","7s","5f","6d","7p"};
    int capacity[]={2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6};
    int e[19]={0},left=z,last=0,period=0,valence=0;
    for(int i=0;i<19 && left>0;i++) {
        e[i]=left<capacity[i]?left:capacity[i];
        left-=e[i]; last=i;
    }
    // Simple Aufbau prediction, not all observed ground-state exceptions.
    char block=orbital[last][1];
    for(int i=0;i<19;i++)
        if(e[i]>0 && orbital[i][0]-'0'>period) period=orbital[i][0]-'0';
    for(int i=0;i<19;i++) {
        if(e[i]>0) cout<<orbital[i]<<"^"<<e[i]<<" ";
        if(orbital[i][0]-'0'==period) valence+=e[i];
    }
    cout<<"\nPeriod: "<<period<<" Block: "<<block<<" Outer-shell electrons: "<<valence<<"\n";
    if(block=='d') cout<<"d-block (transition series)\n";
    else if(block=='f') cout<<"Inner-transition series\n";
    else cout<<"Representative element\n";
}
int main() {
    int z; cout<<"Atomic number (1-118): "; cin>>z;
    if(z<1 || z>118) return 1;
    display(z);
    string symbols[]={"H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
    char ch; cout<<"Show first 20 elements? (y/n): "; cin>>ch;
    if(ch=='y') for(int i=0;i<20;i++) {
        cout<<i+1<<" "<<symbols[i]<<": "; display(i+1);
    }
    return 0;
}
