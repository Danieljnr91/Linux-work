#include <iostream>
#include <string>
using namespace std;

// class Dog{
//     public:
//        void speak(){
//         cout<<"Woof woof"<<endl;
//        }
// };

// class Puppy: public Dog{};
// int main(){
//    Dog d;
//    Puppy p;

//    p.speak();
// }

class Father{
    private:
      int age = 50;
       void age_disp(){
        cout<<"Father is "<<age<<" years old."<<endl;
    }
    protected:
       string height="Tall";
       string weight="Heavy";
       string size = "Fat";
       void xtics(){
        cout<<"Tall, heavy, fat"<<endl;
       }
    public:
      string name;
      void name_disp(string name){
        cout<<name;
      }
};

class Son:public Father{
    public:
      
    
};

class daughter:public Father{
    
};