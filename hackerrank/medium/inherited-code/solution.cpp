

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

