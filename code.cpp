#include <iostream>
#include <string>
using namespace std;

class Breadbaker{
    public:
    int data;
    void bakebread(){
        cout<<data;
    }
    void serverCustomer(){
        cout<<"Baker is serving";
    }
};
class Manager{
    public:
    void managing(){
        cout<<"I am mangaging";
    }
};
int main(){
     Breadbaker baker ;  
    baker.bakebread(); 
    Manager mango;
  mango.managing();
    return 0;
}