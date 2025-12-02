#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;


bool isRepeated(long long n) {
    string s = to_string(n);
    int len = s.size();

    for (int subLen = 1; subLen <= len / 2; subLen++) {
        if (len % subLen != 0)
            continue;
        string part = s.substr(0, subLen);
        string repeated = "";
        int times = len / subLen;
        for (int i = 0; i < times; i++)
            repeated += part;
        if (repeated == s)
            return true;
    }
    return false;
}

int main() {
    ifstream file("input.txt");
    if (!file) {
        cerr << "Error" << endl;
        return 1;
    }

    string line;
    getline(file, line);

    vector<long long> l;
    vector<long long> r;

    size_t start = 0;
    while (true) {
        size_t pos = line.find(',', start);
        string s;
        if (pos == string::npos)
            s = line.substr(start);
        else
            s = line.substr(start, pos - start);

        size_t dash = s.find('-');
        long long L = stoll(s.substr(0, dash));
        long long R = stoll(s.substr(dash + 1));
        l.push_back(L);
        r.push_back(R);

        if (pos == string::npos)
            break;
        start = pos + 1;
    }
    
    long long answer = 0;
    
    for (size_t i = 0; i < l.size(); i++) {
        for (long long num = l[i]; num <= r[i]; num++) {
            if (isRepeated(num))
                answer += num;
        }
    }
    
    cout << answer << endl;
    file.close();
    return 0;
}