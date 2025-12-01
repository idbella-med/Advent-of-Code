#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");
    if (!file.is_open()) {
        cerr << "Failed to open input.txt" << endl;
        return 1;
    }

    int start = 50;
    int count = 0;
    string line;

    while (file >> line) {
        char dir = line[0];
        int value = stoi(line.substr(1));

        for(int i = 0; i < value; i++) {
            if (dir == 'L')
                start = (start + 1) % 100;
            else if (dir == 'R')
                start = (start - 1) % 100;
            if (start == 0)
                count++;
        }
    }

    cout << count << endl;

    file.close();
    return 0;
}
