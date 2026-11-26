#include <iostream> 
using namespace std;
# include <cmath>
class Complex {
private:
    double _realComp, _imaginaryComp, _argument, _r;
    vector<double> _trigToSum(double argument, double r);
public:
    //constructor
    Complex(double realComp, double imaginaryComp){
        this->_realComp= realComp;
        this->_imaginaryComp= imaginaryComp;
        this-> _r = std::sqrt(pow(realComp ,2) + pow(imaginaryComp ,2));
        this -> _argument = std::acos(realComp/this->_r);
    };
    //destructor
    ~Complex(){
    };
    // GETTERS
    double realComp() {return this->_realComp;}
    double imaginaryComp() {return this->_imaginaryComp;}
    double argument() {return this->_argument;}
    double ratio() {return this->_r;}
    
    Complex toConjugue();
    
    //OPERATORS
    bool operator==(Complex &other);
    Complex operator+(Complex &other);
    Complex operator-(Complex &other);
    Complex operator*(Complex &other);
    Complex operator/(Complex &other);
    Complex operator^(int n);
    
    string toString();
};

vector<double> Complex::_trigToSum(double argument, double r){
    return {r * std::cos(argument), r * std::sin(argument)};

}

Complex Complex::toConjugue(){
    // this->atribute ~ (*this).atribute
    return Complex(this->_realComp,-this->_imaginaryComp);
}

bool Complex::operator==(Complex &other){
    return this->_realComp == other.realComp() && this->_imaginaryComp == imaginaryComp();
}

Complex Complex::operator+(Complex &other){
    return Complex(other.realComp() + this->_realComp, other.imaginaryComp() + this->_imaginaryComp);
}
Complex Complex::operator*(Complex  &other){
    double newRealComp = this->_realComp*other.realComp() - this->_imaginaryComp*other.imaginaryComp();
    double newImaginaryComp = this->_realComp*other.imaginaryComp() + this->_imaginaryComp*other.realComp();
    return Complex(newRealComp, newImaginaryComp);
}

Complex Complex::operator-(Complex  &other){
    // Complex c1 (Complex(-1, 0) * other);
    // return this+c1; No anda :( 
    return Complex(other.realComp() - this->_realComp, other.imaginaryComp() - this->_imaginaryComp);
}


Complex Complex::operator/(Complex &other){
    double newArgument = this->_argument - other.argument();
    double newRatio = this->_r / other.ratio();
    vector<double> newComponents = this->_trigToSum(newArgument, newRatio);
    return Complex(newComponents[0], newComponents[1]);}

Complex Complex::operator^(int n) {
    double newArgument = this->_argument * n;
    double newRatio = std::pow(this->_r, n);
    vector<double> newComponents = this->_trigToSum(newArgument, newRatio);
    // new_complex = newComponents[0] + newComponents[1]*i
    return Complex(newComponents[0], newComponents[1]);
}

string Complex::toString() {
    string realString = this->_realComp != 0 ? to_string(this->_realComp) : "";
    string imaginaryString;
    if (this->_imaginaryComp != 0) {
        imaginaryString = this->_imaginaryComp > 0 ? "+"  : "";
        imaginaryString += to_string(this->_imaginaryComp) + "i";
    }
    return "\n \n" + realString + imaginaryString;
}


