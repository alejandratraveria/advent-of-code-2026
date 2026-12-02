#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int main() {
    ifstream input("Day1.txt");
    if (!input.is_open()) {
        cout << "Could not open the input file\n";
        return 1;
    }

    map<long, long> count;
    string s;
    while (getline(input, s)) {
        long x = stol(s);
        ++count[x]; 
    }

    vector<pair<long,long>> v(count.begin(), count.end());
    sort(v.begin(), v.end(), [](auto &a, auto &b) {
        return a.second > b.second;
    });

    long res = 1;
    for (int i = 0; i < 3; ++i) {
        res *= v[i].first;
    } 
    cout << res << endl;
} 