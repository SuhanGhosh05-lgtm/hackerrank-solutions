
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

