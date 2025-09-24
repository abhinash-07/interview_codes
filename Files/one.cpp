#include<iostream>
#include<fstream>

using namespace std;
//open a file

int main(){

    string st = "abhinashhhhh samal";

    ofstream out("sample.txt");

    if(!out){
        cout << "File not created" << endl;
        return 1;
    }

    if(!out.is_open()){
        cout<< "File not open" << endl;
    }

     out<< st<<endl;

    
     string st2 ;
     ifstream in("sample2.txt");
     getline(in,st2);
         
     cout<<st2<<endl;
  return 0;
    
}
