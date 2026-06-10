#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
//  for(string word : s) iterates character by character.
//  To split into words you need stringstream.
//  New thing — add #include <sstream> 
#include <sstream>
using namespace std;

unordered_map<string, int>mp;

int main() {
    string s;
    cout << "Enter string to count words:";
    getline(cin, s);

    stringstream ss(s); // takes our full input and splits into onw word at a time
    string word;
    while(ss >> word){
        mp[word]++;
    }

    //sort(mp.begin() , mp.end()) requires a pair notthe string as 
    vector<pair<string, int >>res(mp.begin() , mp.end());
    
    // normal sort only uses 2 parameters but to sort vec not using word i.e first element but second i.e freq 
    //we need comparator3rd parameter .. 
    //when comparing two elements a and b, a comes first if a.second > b.second.


    sort(res.begin() , res.end() , [](auto a , auto b) { // [ ] is lamba func
        return a.second > b.second;
    }
    
    int n;
    cout << "Enter number of top frequency needed: ";
    cin >> n ;

    for ( int i = 0 ; i < n ; i++) {
        cout << res[i].first <<"->" << res[i].second << endl;
    }

}
