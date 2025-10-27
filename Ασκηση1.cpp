#include <iostream>
using namespace std;

float eisodos,dekad,eisodos1,dekad1;
int endiam,anapoda,teleuteos,endiam1,anapoda1,teleuteos1;

int main() {
    cout << "Dwse triplo ari8mo!" << endl;
    cin >> eisodos;  //123
    
	//proto noumero
    dekad = eisodos*0.1; //12.3
    endiam = dekad; //12
    teleuteos = eisodos-endiam*10; // 123-12=3
    
    //deytero noymero
    dekad1 = endiam*0.1; //1.2
    endiam1 = dekad1; //1
    teleuteos1 = endiam-endiam1*10; //12-1*10=2
    anapoda1 = teleuteos1*10+endiam1; // 2*10+1=21
    
    //syndiasmos
    anapoda = teleuteos*100+anapoda1; //3*100+21=321
    
    cout << anapoda << endl;
    
    return 0;
}
