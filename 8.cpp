#include <bits/stdc++.h>

using namespace std;

class Father {
  private: 
    char * name;
    int age;

  public: 
    Father(char * name, int age) {
      this->name = new char [strlen(name) + 1];
      this->age = age;

      strcpy(this->name, name);
    }

    void setName(char * name) {
      delete[] this->name;
      this->name = new char[strlen(name) + 1];
      strcpy(this->name, name);
    }

    void setAge(int age) {
      this->age = age;
    } 

    char * getName() { return name; }
    int getAge() { return age; }

    void show() {
      cout << name << endl;
      cout << age << endl;
    }

    ~Father() {
      delete[] this->name;
    }
};

class Mother {
  private: 
    char * name;
    int age;

  public: 
    Mother(char * name, int age){
      this->age = age;
      this->name = new char[strlen(name) + 1];
      strcpy(this->name, name);
    }

    void setName (char * name) {
      delete[] this->name;
      this->name = new char[strlen(name) + 1];
      strcpy(this->name, name);
    }

    void setAge(int age) {
      this->age = age;
    } 

    void show () {
      cout << name << endl;
      cout << age << endl;
    }

    char * getName() { return name; }
    int getAge() { return age; }

    ~Mother() {
      delete[] this->name;
    }
};

class Child: public Mother, public Father {
  private: 
    char * name;
    char gender;
    int age;
  public: 
    Child(char * name, char gender, int age) : Mother("mother", age), Father("father", age)  {
      this->age = age;
      this->gender = gender;

      this->name = new char[strlen(name) + 1];
      strcpy(this->name, name);
    }

    void show () {
      printf("Child name: %s\nFather's name: %s\nMother's name: %s", 
        name, 
        Father::getName(), 
        Mother::getName()
      );
    }

    void setFather (char * name, int age) {
      Father::setName(name);
      Father::setAge(age);
    }

    void setMother(char * name, int age) {
      Mother::setName(name);
      Mother::setAge(age);
    }

    ~Child () {
      delete[] name;
    }
};

int main () {
  Child child = Child("Johnathan", 'M', 14);
  child.show();

  child.setFather("Leonard", 30);
  child.setMother("Maria", 28);
  cout << "---------" << endl;
  child.show();

  return 0;
}
