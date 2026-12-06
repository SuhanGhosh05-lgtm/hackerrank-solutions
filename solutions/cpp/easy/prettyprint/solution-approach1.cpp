// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/prettyprint/problem?isFullScreen=true
// Problem     Print Pretty
// Difficulty  Easy
// Subdomain   STL
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-06, 08:25 p.m.
// ──────────────────────────────────────────────────


    // First number: Hexadecimal
        cout << dec << setfill(' ') << setw(0);
        cout << showbase << nouppercase << hex << (long long)A << endl;

        // Second number: Fixed decimal, 2 places
        cout << dec << fixed << setprecision(2)
             << setfill('_') << right << setw(15)
             << showpos << B << endl;
        // Third number: Scientific notation, 9 decimal places
        cout << uppercase << scientific
             << noshowpos << setprecision(9)
             << C << endl;
