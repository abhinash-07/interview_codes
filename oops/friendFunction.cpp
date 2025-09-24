#include<iostream>
#include<string>
#include<stack>

using namespace std ;

class Box{
     int width ;
     public:
     Box(int w){
        this->width = w ;
     }
     friend void printWidth(Box *b);
};

void printWidth(Box *b){
    cout<< b->width ;
}

int main(){
     Box *b = new Box(10);
     printWidth(b);
}

