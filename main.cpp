#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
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

    //Part 2
    cout << "\n\nProject 5 - LCS Part 2 (Similarity Matrix)" << endl;
    
    ifstream infile2("multiStrings.txt");
    if (!infile2) {
        cout << "Error opening multiStrings.txt" << endl;
        return 1;
    }

    int numStrings;
    if (!(infile2 >> numStrings)) {
        cout << "Error reading number of strings." << endl;
        return 1;
    }

    vector<string> multiStrings(numStrings);
    for (int i = 0; i < numStrings; i++) {
        infile2 >> multiStrings[i];
    }
    infile2.close();

    // Creating the header row of the table
    cout << "  ";
    for(int i = 1; i <= numStrings; i++) {
        cout << " " << setw(2) << setfill('0') << i;
    }
    cout << endl;

    // Checking every pair and creating the grid
    for(int i = 0; i < numStrings; i++) {
        cout << setw(2) << setfill('0') << (i + 1);
        for(int j = 0; j < numStrings; j++) {
            if(j <= i) {
                cout << "  -";
            } else {
                int lcsLen = OptimizedLCS(multiStrings[i], multiStrings[j]);
                char similarity = Similarity(multiStrings[i], multiStrings[j], lcsLen);
                cout << "  " << similarity;
            }
        }
        cout << endl;
    }

    return 0;
}