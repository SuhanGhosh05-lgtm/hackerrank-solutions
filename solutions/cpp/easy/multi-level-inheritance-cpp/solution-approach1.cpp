// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/multi-level-inheritance-cpp/problem?isFullScreen=true
// Problem     Multi Level Inheritance 
// Difficulty  Easy
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-10, 11:51 a.m.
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
};
class Equilateral : public Isosceles {
public:
    void equilateral() {
        cout << "I am an equilateral triangle" << endl;
    }
};

//Write your code here.

int main(){
  
    Equilateral eqr;
    eqr.equilateral();
    eqr.isosceles();
    eqr.triangle();
    return 0;
}
