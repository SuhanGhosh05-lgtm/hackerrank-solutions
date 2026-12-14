// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/cpp-maps/problem?isFullScreen=true
// Problem     Maps-STL
// Difficulty  Easy
// Subdomain   STL
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-14, 08:17 a.m.
// ──────────────────────────────────────────────────

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <set>
#include <map>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    map <string,int> m;
    int q;
    cin >> q;
    while(q--){
        int type;
        string name;
        cin>> type >> name;
        if(type==1){
            int marks;
            cin>>marks;
            m[name]+=marks;
        }else if(type==2){
            m.erase(name);
        }else if(type==3){
            cout << m[name] << endl;
        }   
    }   
    return 0;
}



