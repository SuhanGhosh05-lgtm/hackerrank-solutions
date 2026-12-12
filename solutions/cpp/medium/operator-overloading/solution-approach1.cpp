// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/operator-overloading/problem?isFullScreen=true
// Problem     Operator Overloading
// Difficulty  Medium
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-12, 07:21 p.m.
// ──────────────────────────────────────────────────


class Matrix{
    public:
    vector<vector<int>>a;
    Matrix operator+(Matrix&y){
        Matrix result;
        for(int i=0;i<a.size();i++){
            vector <int> row;
            for(int j=0;j<a[i].size();j++){
                row.push_back(a[i][j]+y.a[i][j]);
            }
            result.a.push_back(row);
        }
        return result;
    }
};
