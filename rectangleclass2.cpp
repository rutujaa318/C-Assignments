#include <iostream>
 #include <string>
 using namespace std;
 class Rectangle
 {
    private:
    float length, breadth, area, perimeter;
    public:
    void getDimensions();
    void calcArea ();
    void calcPerimeter();
    void Display();
 };
    void Rectangle::getDimensions()
    {
        cout << "Enter length : ";
        cin >> length;
        cout << "Enter breadth : ";
        cin >> breadth;
    }
     void Rectangle::calcArea()
     {
        area = length * breadth;
     }

     void Rectangle::calcPerimeter()
     {
        perimeter = 2*(length + breadth);
     }
     void Rectangle::Display()
     {
        cout << "Length is : " <<length<<endl;
        cout << "Breadth is : " <<breadth<<endl;
        cout << "Area is : " <<area<<endl;
        cout << "Perimeter is : " <<perimeter<<endl;
     }

     int main()
     {
        Rectangle r1;
        r1.getDimensions();
        r1.calcArea();
        r1.calcPerimeter();
        r1.Display();

        return 0;
     }