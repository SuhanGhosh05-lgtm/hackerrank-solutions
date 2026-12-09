
class Person {
protected:
    string name;
    int age;

public:
    virtual void getdata() = 0;
    virtual void putdata() = 0;
};

class Professor : public Person {
    int publications, curr_id;
    static int id;

public:
    Professor() {
        curr_id = ++id;
    }

    void getdata() {
        cin >> name >> age >> publications;
    }

    void putdata() {
        cout << name << " " << age << " "
             << publications << " " << curr_id << endl;
    }
};

int Professor::id = 0;


class Student : public Person {
    int curr_id;
    int marks[6];
    static int id;

public:
    Student() {
        curr_id = ++id;
    }

    void getdata() {
        cin >> name >> age;

        for (int i = 0; i < 6; i++) {
            cin >> marks[i];
        }
    }

    void putdata() {
        int sum = 0;

        for (int i = 0; i < 6; i++) {
            sum += marks[i];
        }

        cout << name << " " << age << " "
             << sum << " " << curr_id << endl;
    }
};

int Student::id = 0;

