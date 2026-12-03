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
    vector<pair<int,int>> biglist(countingMap.begin(), countingMap.end());
    vector<pair<int,int>> smalllist(countingMap.begin(), countingMap.end());

    //sort by frequency in desc order (highest first)
    //research this method a little better, still don't fully understand
    sort(biglist.begin(), biglist.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });
    sort(smalllist.begin(), smalllist.end(), [](const auto& a, const auto& b) {
        return a.second < b.second;
    });

    //print the top three numbers safely, accounting for cases where there are
    // less than three numbers
    int limit = min(3, static_cast<int>(biglist.size()));

    int bigtotal = 1;
    cout << "Top: " << limit << " most frequent numbers:" << endl;
    for(int i = 0; i < limit; ++i){
        cout << i+1 << ". Number: " << biglist[i].first << endl;
        cout << "Appeared: " << biglist[i].second << " times." << endl;
        bigtotal *= biglist[i].first;
    }

    int smalltotal = 1;
    cout << "Top: " << limit << " least frequent numbers:" << endl;
    for(int i = 0; i < limit; ++i){
        cout << i+1 << ". Number: " << smalllist[i].first << endl;
        cout << "Appeared: " << smalllist[i].second << " times." << endl;
        smalltotal *= smalllist[i].first;
    }


    //print the total for day 1
    cout << "First Day Answer is: " << endl;
    cout << bigtotal << endl;
    cout << "Part two answer is: " << endl;
    cout << smalltotal << endl;

    return 0;

}