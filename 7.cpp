#include <bits/stdc++.h>

using namespace std;

class Money {
  private: 
    int tugrug;
    int mungu;
  public: 
    Money(int tugrug = 0, int mungu = 0) {
      this->mungu = mungu;
      this->tugrug = tugrug;
    } 

    Money operator+ (const Money& money) {
      Money result;
      result.mungu = this->mungu + money.mungu;
      result.tugrug = this->tugrug + money.tugrug;

      return result;
    } 

    Money operator - (const Money& money) {
      Money result;
      result.mungu = this->mungu - money.mungu;
      result.tugrug = this->tugrug - money.tugrug;
      return result;
    }

    bool operator == (const Money & money) {
      return this->mungu == money.mungu;
    }

    bool operator > (const Money & money) {
      return this->mungu > money.mungu;
    }

    bool operator < (const Money & money) {
      return this->mungu < money.mungu;
    }

  friend ostream& operator << (ostream& os, const Money& money);
};

ostream& operator << (ostream& os, const Money & money) {
  return os << money.tugrug << "₮ " << money.mungu << endl;
}

int main () {
  Money mungu1 = Money(100, 400);
  Money mungu2 = Money(200, 500);

  cout << mungu1;
  cout << mungu2;

  Money add = mungu1 + mungu2;
  cout << add;

  Money sub = mungu1 - mungu2;
  cout << sub;

  cout << (mungu1 < mungu2) << endl; 
  cout << (mungu1 > mungu2) << endl;

  return 0;
}
