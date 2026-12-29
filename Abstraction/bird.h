#if defined(BIRD_H)
#define BIRD_H
#include<iostream>
class Bird{
    public : 
    virtual void eat() = 0;
    virtual void fly() = 0;
    //classes that inherits this class must inherit pure virtual functions. 
}
class sparrow : public Bird{
    public : 
    void eat(){
        std::cout<<"Sparrow is eating";
    }
    void fly(){
        std::cout<<" Sparrow is flying"
    }
}
class eagle : public Bird{
    public : 
    void eat(){
        std::cout<<"Eagle is eating";
    }
    void fly(){
        std::cout<<" Eagle is flying"
    }
}
#endif // BIRD_H
