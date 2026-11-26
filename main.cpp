#include <iostream> 
using namespace std;
#include "Fields/Complex.cpp"
;


int main(int argc, char const *argv[]){

    Complex c1 = Complex(0, 1);
    Complex c2 = Complex(1,0);
    cout << c1.toString();
    c1.toConjugue();
    cout << c1.toString();
    Complex c3 = c1 + c2;
    cout << c3.toString();
    cout << (Complex(-1, 0) * c3).toString();
    // cout << "Bien venido a calculadora de algebra lineal v-0.0.0.0.0.0.0.0.0";
    // string user_input;
    // while (true){
    // cout << "\n \n Inserte una instrucción \n \n"; 
    // // cin >> user_input; // Solo toma la palabra hasta el primer espacio.
    // // However, cin considers a space (whitespace, tabs, etc) as a terminating character, which means that it can only store a single word (even if you type many words):
    // getline(cin, user_input);
    // cout << "Output: " <<  user_input; 
    
    // }
    return 0;
}
