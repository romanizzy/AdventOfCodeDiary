//
//
// THIS IS DAY ONE PART 1.
// I WILL POST PART 2 UNDER A SEPARATE FILE THAT INCLUDES PART 1 AND 2
//
//
//
//
#include <vector>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {

    vector<int> numbervector;

    ifstream inputfile("numberlist.txt");

    if(!inputfile.is_open()){
        cerr << "Error: Input file could not open" << endl;
        return 1;
    }

    int x;
    unordered_map<int, int> countingMap;
    while(inputfile >> x){
        countingMap[x]++;
    }
    //holds at x, y where x is the number from the list and y is the count of that number

    inputfile.close();

    //moving the count x,y into pairs to sort by the y 
    vector<pair<int,int>> freqlist(countingMap.begin(), countingMap.end());

    //sort by frequency in desc order (highest first)
    //research this method a little better, still don't fully understand
    sort(freqlist.begin(), freqlist.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });

    //print the top three numbers safely, accounting for cases where there are
    // less than three numbers
    int total = 1;
    int limit = min(3, static_cast<int>(countingMap.size()));
    cout << "Top: " << limit << " most frequent numbers:" << endl;
    for(int i = 0; i < limit; ++i){
        cout << i+1 << ". Number: " << freqlist[i].first << endl;
        cout << "Appeared: " << freqlist[i].second << " times." << endl;
        total *= freqlist[i].first;
    }

    //print the total for day 1
    cout << "First Day Answer is: " << endl;
    cout << total << endl;

    return 0;

}