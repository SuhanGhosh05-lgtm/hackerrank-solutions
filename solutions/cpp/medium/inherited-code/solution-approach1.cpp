// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/inherited-code/problem?isFullScreen=true
// Problem     Inherited Code
// Difficulty  Medium
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-08, 11:10 a.m.
// ──────────────────────────────────────────────────



/* Define the exception here */
class BadLengthException{
    int n;
    public:
    BadLengthException(int len){
        n=len;
    }
    int what(){
        return n;
    }
};

