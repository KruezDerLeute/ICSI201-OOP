#include <math.h>

class Point { 
  protected : 
    float x, y;
  public :
    Point(float x = 0, float y = 0) {
      this->x = x;
      this->y = y;
    }

    void setx (float x) {
      this->x = x;
    }

    void sety(float y) {
      this->y = y;
    }

    float getx() { return this->x; }
    float gety() { return this->y; }

    friend Triangle;
    friend Rectangle;
    friend Square;
  };

class Line : public Point {
  private: 
    float length;
    Point f; 
  public:
    Line(Point p2) {
      this->f = p2;
      length = sqrt(pow(f.getx() - x, 2) + pow(f.gety() - y, 2));
    }

    float getLength() { return length; }
    void setLength (Point p2) {
      this->f = p2;
      length = sqrt(pow(f.getx() - x, 2) + pow(f.gety() - y, 2));
    }
};

class Triangle : public Point {
  private: 
    float area;
    Point p1, p2, p3;
  public :
    Triangle (Point p2, Point p3) {
      this->p2 = p2;
      this->p3 = p3;
    }

    void setArea () {
      this->area = 0.5 * (Point::x * (p2.y - p3.y) + 
                            p2.x * (p3.y - Point::y) + 
                            p3.x * (Point::y - p2.y));
    }

    void setTriangle (Point p1, Point p2, Point p3) {
      Point::x = p1.x;
      Point::y = p1.y;

      this->p2 = p2;
      this->p3 = p3;

      Triangle::setArea();
    }
};

class Rectangle : public Point {
  private:
    Point p2, p3;
    float area;
    /*
      main 
      |       
      p2 --- p3
    */
  public: 
    Rectangle(Point main, Point p2, Point p3) {
      Point::x = main.x;
      Point::y = main.y;

      this->p2 = p2;
      this->p3 = p3;
    }

    void setArea () {
      this->area = abs(Point::x - p3.x) * abs(y - p2.y) * 0.5;
    }

    void setRectangle (Point main, Point p2, Point p3) {
      Point::x = main.x;
      Point::y = main.y;

      this->p2= p2;
      this->p3 = p3;
    }
};

class Square : Point {
  private:
    Point p2, p3, p4;
    float area;
  public: 
    /*
      main-p2
      |     |
      p3  -p4;
    */

    Square(Point main, Point p2, Point p3, Point p4){
      Point::x = main.x;
      Point::y = main.y;

      this->p2 = p2;
      this->p3 = p3;
      this->p4 = p4;
    }

    void setArea() {
      area = abs(Point::x - p2.x) * abs(Point::y - p3.y);
    }

    void setSquare (Point main, Point p2, Point p3, Point p4) {
      Point::x = main.x;
      Point::y = main.y;
    
      this->p2 = p2;
      this->p3 = p3;
      this->p4 = p4;

      setArea();
    }
};
