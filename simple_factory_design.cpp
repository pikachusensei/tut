#include<bits/stdc++.h>
using namespace std;

class Burger{
    public:
    virtual void prepare()=0;
    virtual ~Burger(){}
};

class Premium:public Burger{
    public:
    void prepare() override{
        cout<<"Premium burger hihi"<<endl;
    }
};

class Standard:public Burger{
    public:
    void prepare() override{
        cout<<"Standard burger hihi"<<endl;
    }
};

class Factory{
    public:
    Burger* createBurger(string type){
        if(type=="Standard")return new Standard();
        else if(type=="Premium")return new Premium();
        else return nullptr;
    }
};

int main(){
    string type="Standard";
    Factory* f=new Factory();
    Burger* burger=f->createBurger(type);
    burger->prepare();    
}