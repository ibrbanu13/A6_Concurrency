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
    string line;
    vector<Operation> schedule;
    int transaction = -1;

    while (getline(cin, line)) {
        line = trim(line);
        if (line.empty()) continue;
        if (line == "T") {
            transaction++; 
            continue; 
        }

        size_t comma = line.find(',');
        size_t leftParenthesis = line.find('(');
        size_t rightParenthesis = line.find(')');
        if (comma == string::npos || leftParenthesis == string::npos || rightParenthesis == string::npos) continue;

        Operation operation;
        operation.time = stoi(trim(line.substr(0, comma)));
        operation.transaction = transaction;
        char c = toupper(trim(line.substr(comma + 1))[0]);
        operation.write = (c == 'W');
        operation.item = trim(line.substr(leftParenthesis + 1, rightParenthesis - leftParenthesis - 1));

        schedule.push_back(operation);
    }

    int n = transaction + 1;

    sort(schedule.begin(), schedule.end(), [](const Operation& a, const Operation& b) {
        return a.time < b.time;
    });

    vector<vector<bool>> adj(n, vector<bool>(n, false));
    for (size_t i = 0; i < schedule.size(); i++){
        for (size_t j = i + 1; j < schedule.size(); j++){
            if (schedule[i].transaction != schedule[j].transaction && schedule[i].item == schedule[j].item && (opsschedule[i].write || schedule[j].write)) {
                adj[schedule[i].transaction][schedule[j].transaction] = true;
            }
        }  
    }
    
    return 0;
}