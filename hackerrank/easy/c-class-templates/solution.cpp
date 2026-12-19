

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

