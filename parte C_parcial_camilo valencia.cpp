#include <iostream>
#include <string>
using namespace std;

//C 1 
int max3(int a, int b, int c){
    int max = a;
    if (b >max)max = b;
    if (c > max)max =c;
    return max;}
//C2 
int sumarrango(int a, int b){
    int suma = 0;
    for(int i=a;i<=b;i++){
        suma+=i;
        
    }
    return suma;
}
// C3 
bool contieneDigito(int n, int d){
    do{
        int digito = n % 10;
        if (digito == d) return true;
        n/=10;
    }while (n>0);
    return false;
}
// C4
int tablaMultiplicar(int n) {
    for(int i =1;i<=10;i++){
        cout<<n<<" X "<<i<<" = "<<n*i<<endl;
    }
}



int main(){
    
}