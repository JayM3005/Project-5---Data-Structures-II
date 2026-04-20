#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "LCS.hpp"

using namespace std;

int main() {
    cout << "Project 5 - LCS Part 1" << endl;

    //Part 1 
    ifstream infile1("twoStrings.txt");
    if (!infile1) {
        cout << "Error opening twoStrings.txt" << endl;
        return 1;
    }

    string string1, string2;
    infile1 >> string1 >> string2;
    infile1.close();

    cout << "Loaded String 1 (Length: " << string1.length() << ")" << endl;
    cout << "Loaded String 2 (Length: " << string2.length() << ")" << endl;

    string lcs = FullLCS(string1, string2);

    cout << "\nLongest Common Subsequence Length: " << lcs.length() << endl;
    cout << "\nString 1: \n" << string1 << endl;
    cout << "\nString 2: \n" << string2 << endl;
    cout << "\nLCS: \n" << lcs << endl;

    return 0;
}