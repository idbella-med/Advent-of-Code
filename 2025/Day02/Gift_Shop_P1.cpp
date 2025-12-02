#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
using namespace std;


int main() {
    ifstream file("input.txt");
    if (!file) {
        cerr << "Error" << endl;
        return 1;
    }
    vector<long long> l;
    vector<long long> r;
    int count = 0;
    size_t start = 0;

    string line;
    getline(file, line);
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

    long long answer= 0;
    for (size_t i = 0; i < l.size(); i++) {
        long long L = l[i];
        long long R = r[i];

        int minLen = to_string(L).size();
        int maxLen = to_string(R).size();

        for (int len = minLen; len <= maxLen; len++) {
            if (len % 2 != 0)
                continue; 

            int k = len / 2;
            long long startX = pow(10, k - 1);
            long long endX = pow(10, k) - 1;

            for (long long x = startX; x <= endX; x++) {
                long long xx = x * pow(10, k) + x;
                
                if (xx > R)
                    break;
                if (xx >= L)
                    answer += xx;
            }
        }
    }

    cout << answer << endl;
    file.close();
    return 0;
}