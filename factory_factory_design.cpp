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

class WPremium:public Burger{
    public:
    void prepare() override{
        cout<<"WPremium burger hihi"<<endl;
    }
};

class WStandard:public Burger{
    public:
    void prepare() override{
        cout<<"WStandard burger hihi"<<endl;
    }
};

class  Factory{
    public:
    virtual Burger* createBurger(string type)=0;
};

class BurgerSingh:public Factory{
    public:
    Burger* createBurger(string type) override{
        if(type=="Standard")return new Standard();
        else if(type=="Premium")return new Premium();
        else return nullptr;
    }
};

class BurgerKing:public Factory{
    public:
    Burger* createBurger(string type) override{
        if(type=="Standard")return new WStandard();
        else if(type=="Premium")return new WPremium();
        else return nullptr;
    }
};

int main(){
    string type="Standard";
    Factory* f=new BurgerKing();
    Burger* burger=f->createBurger(type);
    burger->prepare();    
}