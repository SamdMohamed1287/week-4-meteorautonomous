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
         {cout<<"call ine cons  name "<<name<<"\n";}
         
         employer(string name, double salary)
         {cout<<"call 2 cons  name "<<name<<"\n"<<" salary "<<salary<<endl;}
         
        //  destructor
        ~employer(){cout<<"des is called for "<<name<<endl;}
       
         

    };

    void test (shared_ptr<employer> p)
    {
        cout<<" show count "<<p.use_count();
    }
int main()
{ 
// shared_ptr<int> p1=make_shared<int>(20);
// shared_ptr<int> p2{new int{100}};
// shared_ptr<int> p3;
// p3=p1;
// cout<<p1.use_count()<<endl;
cout<<"======================================\n";

// shared_ptr<employer> p = make_shared<employer>("sama",1800);
// test(p);

vector<shared_ptr<employer>> acc;

acc.push_back(make_shared<employer>("sama",17));
acc.push_back(make_shared<employer>("rana",18));
acc.push_back(make_shared<employer>("abeer",19));


// wht wronggggggggggggggggg 
// for(const auto &val: acc)
// {
//     cout<< *aval<<endl;
//     cout<<acc.use_count();
// }


//    shared_ptr<employer> p1{new employer {"jane"}};
//    why  error
//    cout<<*p1;


    return 0;
}

