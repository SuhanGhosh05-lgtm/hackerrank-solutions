// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/preprocessor-solution/problem?isFullScreen=true
// Problem     Preprocessor Solution
// Difficulty  Easy
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-15, 07:45 p.m.
// ──────────────────────────────────────────────────

/* Enter your macros here */

#define INF 10000000

#define foreach(v, i) for(int i = 0; i < v.size(); i++)

#define io(v) cin >> v

#define toStr(x) #x

#define FUNCTION(name, op) \
void name(int &x, int y) { \
    if(y op x) x = y; \
}
