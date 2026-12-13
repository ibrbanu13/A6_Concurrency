#include <bits/stdc++.h>
using namespace std;

struct Operation { 
    int time, transaction; 
    bool write; 
    string item; 
};

static string trim(const string& s) {
    size_t firstCharacterIndex = s.find_first_not_of(" \t\r\n");
    if (firstCharacterIndex == string::npos) return "";
    
    size_t lastCharacterIndex = s.find_last_not_of(" \t\r\n");

    return s.substr(firstCharacterIndex, lastCharacterIndex - firstCharacterIndex + 1);
}

int main() {
    return 0;
}