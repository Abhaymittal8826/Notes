### Car Class Example

```cpp
#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string manu;
    string model;
    int year;

public:
    
    Car(string manu, string model, int year) {
        this->manu = manu;
        this->model = model;
        this->year = year;
    }

    // Method to start engine
    void startEngine() {
        cout << "Starting engine of " << year << " " << manu << " " << model << endl;
    }

    // Method to display car info
    void displayInfo() {
        cout << "Car Info: " << manu << " " << model << " (" << year << ")" << endl;
    }
};

int main() {
    Car car1("Toyota", "Corolla", 2021);
    Car car2("Honda", "Civic", 2022);

    car1.startEngine();
    car2.displayInfo();

    return 0;
}
```

### Default Constructor

When you write `Movie movie = new Movie();` then it will automatically call:

```java
Movie(){
    title= null;
    duration=0;
}
```

Default Values:

- `int` -> 0
- `double` -> 0.0
- `boolean`-> false
- `object`-> null

### Copy Constructor

```java
public Movie(Movie other){
    this.title = other.title;
    this.duration = other.duration;
}
```

```java
Movie Original = new Movie("Woh Lamhe",100);
Movie copy = new Movie(original);
copy.displayDetails;
```

Now If you have make changes in copy then original will not change, but but if you write like `Movie copy  = orginal` and then you change `copy.title="Savita"`, then `copy.title` is chnage and `original.movie` is also change beacuse you are changing on the reference but when you write like `Movie copy = new Movie(original);`, you are using `new` keyword that creatingg a new copy so thats why chnage in copy will not make change in original.

### Singleton Pattern

```cpp
#include <iostream>
using namespace std;

class Singleton {
private:
    // private constructor
    Singleton() {
        cout << "Singleton created!" << endl;
    }

    // static instance pointer
    static Singleton* instance;

public:
    // static method to get single instance
    static Singleton* getInstances() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }
};


Singleton* Singleton::instance = nullptr;

int main() {
    Singleton* s1 = Singleton::getInstances();
    Singleton* s2 = Singleton::getInstances();

    cout << "Address of s1: " << s1 << endl;
    cout << "Address of s2: " << s2 << endl;

    return 0;
}
```

### Constructor FAQs

**Can a constructor have a return statement?** -> No, Constructors have not return a value but they can have return statement to exit early without a value.

**Can a constructor can be inherited?** -> No, Constructor cannot be inherited, but a subclass...

![alt text](image.png)

So When you are calling `new Aryan()`, so first `AryanFather` will call then `Aryan()` will call beacuse parent constructor will call before the base class constructor.

-> If you are defining a construtor with arguments but no default constructor it will give compilation error.

![alt text](image-1.png)

## SOLID PRINCIPLES

### Single Responsiblity

-> Every class should have a single responsbility or single job or single job.

### Open Closed Principle

![alt text](image-2.png)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

// Abstract base class
class Shape {
public:
    // pure virtual function (abstract method)
    virtual double calculateArea() const = 0;

    // virtual destructor (important for abstract classes)
    virtual ~Shape() {}
};


// Circle class extends Shape
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    double calculateArea() const override {
        return M_PI * radius * radius;
    }
};

// Rectangle class extends Shape
class Rectangle : public Shape {
private:
    double width;
    double height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double calculateArea() const override {
        return width * height;
    }
};

int main() {
    // Using polymorphism
    Shape* s1 = new Circle(5.0);
    Shape* s2 = new Rectangle(4.0, 6.0);

    cout << "Circle area: " << s1->calculateArea() << endl;
    cout << "Rectangle area: " << s2->calculateArea() << endl;

    delete s1;
    delete s2;

    return 0;
}
```

### Liskov Substitution Principle

![alt text](image-3.png)

Virtual Function-> Like If you are defining a function in base class aand its have some property , and when you make derived class and derived classs can be override property of 
base class and it is option for overriding .

Pure Virtual Function-> You can declare pure virtual functions inside a normal class also. That class then automatically becomes abstract.
And yes, you must override it in the derived class, otherwise the derived class also becomes abstract.

Why Mongodb?

MongoDB stores data as JSON-like({
  "name": "Abhay",
  "age": 20,
  "isStudent": true
}
), which works great with JavaScript/Node.
It become more easier to understand with Mongoose does help by adding schema, validation, and structure on top of MongoDB.
SQL is also good as it is structured but it is having a strict schema while in mongodb you can change schema in Model very easily
It is More used in MERN sttack projects due to its simplicity
For my project, I needed flexibility in handling evolving data structures like users and chats, and MongoDB allowed me to do that without worrying about strict schemas


![alt text](image-5.png)

Below Photo have runtime polymorphism 
![alt text](image-6.png)

Encapsulation 
![alt text](image-7.png) 
![alt text](image-8.png)

Abstraction
![alt text](image-9.png)