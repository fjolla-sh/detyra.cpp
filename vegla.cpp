#include <iostream>
#include <iomanip>
using namespace std;
int main ( ) {  
    const int n = 7;
    int shpenzimet [n];
    int shuma;
    int i ;
    float mesatarja;
    int x;
    cout << " Jep numrin e shpenzimeve ditore : ";
    for ( i = 0; i < n; i++) 
    {
        cout << "Jep vleren e dites se pare  " << i+1 << ": ";
        cin >> shpenzimet[i];
    }
    shuma = 0;
    i = 0;
    while ( i < n){ 
        cout << " mesatarja e shpenzimeve ditore eshte : " << setprecision(2) << fixed << mesatarja << endl;
    }

        
    mesatarja = shuma / ( float )n;



    return 0;

}
