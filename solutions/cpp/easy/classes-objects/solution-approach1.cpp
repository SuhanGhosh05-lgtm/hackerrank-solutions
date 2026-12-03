// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/classes-objects/problem?isFullScreen=true
// Problem     Classes and Objects
// Difficulty  Easy
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-03, 10:10 a.m.
// ──────────────────────────────────────────────────



// Write your Student class here
class Student{
    int scores[5];
    public:
        void input(){
            for(int i=0;i<5;i++){
                cin >> scores[i];
            }
        }
    int calculateTotalScore(){
        int sum=0;
        for(int i=0;i<5;i++){
            sum+=scores[i];
        }
        return sum;
    }
};

