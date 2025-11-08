#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

void CountK(string dna, int k, vector<string> &list, unordered_map<string,int> &freq);
void ReverseComplement(int k, vector<string>list, unordered_map<string,int> freq);

int main(){
    string dna;
    int k;
    cout << "Masukkan DNA anda(A, T, C, G only): ";
    cin >> dna;
    cout << "Masukkan k value: ";
    cin >> k;

    vector<string>list;
    unordered_map<string,int>freq;

    CountK(dna, k, list, freq); // checkpoint 1
    ReverseComplement(k, list, freq); //checkpoint 2

    return 0;
}

void CountK(string dna, int k, vector<string> &list, unordered_map<string, int> &freq){
    for (int i = 0; i <= dna.length() - k; i++){
        string baris = dna.substr(i, k); // memotong dna dari i ke k
        if (freq[baris]==0) { //pada kasus potongan dna baru, kalau baru maka akan dibuat urutan sendiri
            list.push_back(baris);  
        }
        freq[baris]++;
    }
    //mencetak hasil untuk checkpoint 1
    cout << "Hasil potongan dna berdasarkan k value ( "<< k <<"):" << endl;
    for (int i = 0; i < list.size(); i++){
        int jumlah = freq[list[i]];
        cout << list[i] << ": " << jumlah << endl;
    }
}

void ReverseComplement(int k, vector<string>list, unordered_map<string, int> freq){
    cout << "Reverse complement (k = "<<k<<"): " <<endl;
    unordered_map<string,bool> printed;
    for (int i = 0; i < list.size(); i++){
        string baris = list[i];
        // membuat pasangan dna
        string complement = "";
        for (int j = 0; j < baris.length(); j++){
            char Basa = baris[j];
            if (Basa == 'A') complement += 'T';
            if (Basa == 'T') complement += 'A';
            if (Basa == 'C') complement += 'G';
            if (Basa == 'G') complement += 'C';
        } 
        // membuat reverse dna
        reverse(complement.begin(), complement.end());
        string reversecomplement = complement;

        //mencetak hasil untuk checkpoint 2, dibagi 2: valid untuk reverse yang ada di dna, invalid untuk reverse yang tidak ada di dna.
        //valid, reverse ada di dna
        if(freq[reversecomplement]> 0 && !printed[baris] && !printed[reversecomplement]){
            cout << baris << "<->" << reversecomplement << " (valid)" << endl;
            printed[baris] = true;
            printed[reversecomplement] = true;
        }
        //invalid, reverse tidak ada di dna
        else{
            cout << baris << "->" << reversecomplement <<  " (invalid)" << endl;
            printed[baris] = true;
        }
    }
}
//https://www.geeksforgeeks.org/cpp/unordered_map-in-cpp-stl/
//https://www.geeksforgeeks.org/dsa/window-sliding-technique/
//https://medium.com/@RobuRishabh/sliding-window-technique-simplified-c-a926b65818fa
//https://www.geeksforgeeks.org/cpp/reverse-a-string-in-c-cpp-different-methods/


