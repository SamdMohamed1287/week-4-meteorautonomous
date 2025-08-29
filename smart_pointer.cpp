#include <iostream>
#include <memory>
#include <vector>
using namespace std;

 class employer
    {
        private:
         string name;
        double salary;
 
        public:
       
       void chname(string namee){name=namee;}
        void set_slry(double);
         double chslry(double, double);
         
        //  constructors
         employer()
         {cout<<"call normal \n";}
         
         employer(string name)
         {cout<<"call ine dec \n name "<<name<<"\n";}
         
         employer(string name, double salary)
         {cout<<"call 2 dec \n name "<<name<<"\n"<<"salary"<<salary;}
         
        //  destructor
        ~employer(){cout<<"des is called for "<<name<<endl;}
         

    };
int main()
{ 
    // std::unique_ptr<int> p1{new int{300}};

// unique_ptr<int> p1= make_unique <int> (1000);
//     cout<<"the value "<<*p1<<endl;
//     cout<<"the address "<<p1.get()<<endl;
//     p1.reset();
//     cout<<"after address "<<p1.get()<<endl;
//      cout<<"the value "<<*p1<<endl;
// ======================================================

// vector<unique_ptr<int>> vec;
// unique_ptr<int> p1{new int{100}};
// vec.push_back(move(p1));
// =====================================



unique_ptr<employer> p1{make_unique <employer>("jane", 590)};

// why error
//  std::cout<<*p1;

// employer * p1=new employer{"jane", 8800};
// delete p1;
//  p1->set_slry(1000);
// p2=p1; error

unique_ptr<employer> p2{make_unique <employer>("doe", 5000)};
unique_ptr<employer> p3=make_unique <employer>("aaa", 76768);

vector<unique_ptr<employer>> vec;

vec.push_back(make_unique <employer>("doe", 5000));
vec.push_back(make_unique <employer>("aaa", 76768));
vec.push_back(make_unique <employer>("aaa", 76768));

// no error
// vec.push_back(move(p1));
// error
// vec.push_back(move(p2));
// vec.push_back(move(p3));




// check error
// for (const auto &val : vec) 
// {
//     cout<<"the show " << *val;
// }


    return 0;
}

