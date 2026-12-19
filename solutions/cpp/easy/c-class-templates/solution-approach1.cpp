// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/c-class-templates/problem?isFullScreen=true
// Problem     C++ Class Templates
// Difficulty  Easy
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-20, 12:54 a.m.
// ──────────────────────────────────────────────────



/*Write the class AddElements here*/
template <class T>
class AddElements{
    T elements;
    public:
    AddElements(T arg) {
        elements = arg;
    }

    T add(T x) {
        return elements + x;
    }
};
template <>
class AddElements<string> {
    string element;

public:
    AddElements(string arg) {
        element = arg;
    }

    string concatenate(string x) {
        return element + x;
    }
};

