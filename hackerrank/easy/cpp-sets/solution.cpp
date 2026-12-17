#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <set>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    int q;
    cin >> q;
    set <int> s;
    while(q--){
        int type, x;
        cin>> type >> x;
        switch(type){
            case 1:
                s.insert(x);
                break;
            case 2:
                s.erase(x);
                break;
            case 3:
                if(s.find(x) != s.end())
                    cout << "Yes" << endl;
                else
                    cout << "No" << endl;
                break;
        }
        }
       return 0; 
    }  



