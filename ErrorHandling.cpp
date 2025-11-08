#include <iostream>
#include <bitset>
using namespace std;

int main (){
    int code;
    cout << "Masukkan error code: ";
    cin >> code;

    if(cin.fail()) {
        cout << "Input salah (angka saja!)";
        return 0;
    }

    if ( code < 0 || code>32) { 
        cout << "Warning: terjadi error tidak bisa segitu"; 
        return 0;
    }

    bitset<5> b(code);
    cout << "Binary (5-bit): " << b << endl;

    string output = "";
    if (b[0] == 1) output += "Container descent rate failure, ";
    if (b[1] == 1) output += "Science Payload descent rate failure, ";
    if (b[2] == 1) output += "Container position failure, ";
    if (b[3] == 1) output += "Science Payload position failure, ";
    if (b[4] == 1) output += "Release failure, ";
    if (output == ""){
        cout << "No error";
    }else {
        output.erase(output.size() - 2, 2);
        cout << output;
    }
}
//https://stackoverflow.com/questions/8222127/changing-integer-to-binary-string-of-digits
//https://www.geeksforgeeks.org/cpp/cpp-bitset-and-its-application/
