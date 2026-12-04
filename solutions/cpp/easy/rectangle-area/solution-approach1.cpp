// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/rectangle-area/problem?isFullScreen=true
// Problem     Rectangle Area
// Difficulty  Easy
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-04, 07:19 p.m.
// ──────────────────────────────────────────────────


/*
 * Create classes Rectangle and RectangleArea
 */
 class Rectangle{
    public:
    int height,width;
    public:
        void display() {
            cout << height << " " << width << endl;
        }
    
 };
 
 class RectangleArea : public Rectangle{
    public:
    void read_input(){
        cin>>height>> width;
    }
    void display(){
        cout<< width*height;
    }
 };

