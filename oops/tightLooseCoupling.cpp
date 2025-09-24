#include<iostream>
#include<string>


using namespace std ;

//tight coupled 

class Engine {
public:
    void start() { cout << "Engine starts\n"; }
};
class Car {
    Engine e;   // Car HAS an Engine directly
public:
    void run() { e.start(); }
};


// lose coupled 

class Iengine{
     public:
     virtual void ride() = 0;
};

class petrolEng : public Iengine {
    public:
    void ride ()override {
         cout << "i am riding a petrol Engine " ;
    }     
};

class car2 {
     Iengine * engine ;
     public :
    car2(Iengine * e){
        this->engine = e ;
    }    
     void run(){
        cout<<"i am ruunning " ;
        cout<<endl;
        engine->ride();
     }
};

int main(){
     petrolEng pe ;
     car2 c(&pe);
     c.run();

}