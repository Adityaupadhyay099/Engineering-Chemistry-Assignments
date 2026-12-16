#include <iostream>
#include <string>
using namespace std;
int main() {
    double low[]={1700,3200,2850},high[]={1700,3600,3000};
    string group[]={"C=O","O-H","C-H"};
    int choice;
    do {
        cout<<"1. Identify IR peak\n0. Exit\nEnter choice: ";
        cin>>choice;
        if(choice==1) {
            double peak; bool found=false;
            cout<<"Enter wavenumber (cm^-1): "; cin>>peak;
            for(int i=0;i<3;i++) {
                if(peak>=low[i] && peak<=high[i]) {
                    cout<<"Probable group: "<<group[i]<<"\n";
                    found=true;
                }
            }
            if(!found) cout<<"No match in given sample data.\n";
        }
    } while(choice!=0 && cin);
    return 0;
}
