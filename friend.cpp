#include <iostream>
using namespace std;
//This method is generally not preferred

class A {
    int x;
    public : 
    A(int x){
        this->x = x;
    }
    int getX() const{
        return this->x;
    }
   void setX(int x){
    this->x = x;
   }
   friend class B;
   friend void print(const A &); // we need to give declaration of funciton. 
};

class B {
    public : 
    void print(const A&a){
        // cout<<a.getX()<<endl;
        cout<<a.x;
    }
    
};

void print(const A &a){
    cout<<a.x;
}

int main() {
    A a(5);
    // B b;
    // b.print(a);
    print(a);
  return 0;
}
