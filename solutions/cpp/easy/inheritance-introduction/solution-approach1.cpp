// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/inheritance-introduction/problem?isFullScreen=true
// Problem     Inheritance Introduction
// Difficulty  Easy
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-13, 10:21 a.m.
// ──────────────────────────────────────────────────

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


class Triangle{
    public:
    	void triangle(){
     		cout<<"I am a triangle\n";
    	}
};

class Isosceles : public Triangle{
    public:
    	void isosceles(){
    		cout<<"I am an isosceles triangle\n";
    	}
  		//Write your code here.
        void description(){
            cout << "In an isosceles triangle two sides are equal\n";
        }
};

int main(){
    Isosceles isc;
    isc.isosceles();
  	isc.description();
    isc.triangle();
    return 0;
}
