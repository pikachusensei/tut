#include<bits/stdc++.h>
using namespace std;

class flyable{
    public:
    virtual void fly()=0;
    virtual ~flyable(){}
};

class walkable{
    public:
    virtual void walk()=0;
    virtual ~walkable(){}
};

class notfly:public flyable{
    public:
    void fly() override{
        cout<<"fly"<<endl;
    }
};

class yesfly:public flyable{
    public:
    void fly() override{
        cout<<"fly"<<endl;
    }
};

class notwalk:public walkable{
    public:
    void walk() override{
        cout<<"not walk"<<endl;
    }
};

class yeswalk:public walkable{
    public:
    void walk() override{
        cout<<"yes walk"<<endl;
    }
};

class Robot{
    public:
    flyable *f;     //HAS-A relationship 
    walkable *w;

    Robot(flyable* f, walkable* w){
        this->f=f;
        this->w=w;
    }

    void walk(){
        w->walk();
    }
    void fly(){
        f->fly();
    }

    virtual void projection()=0;
};

class sparrow:public Robot{
    public:
    sparrow(flyable* f, walkable* w):Robot(f,w){ }
    void projection() override{
        cout<<"sparrow flytyuing"<<endl;
    }
};

class jet:public Robot{
    public:
    jet(flyable* f,walkable* w):Robot(f,w){}

    void projection() override{
        cout<<"jet flufdiuwefd"<<endl;
    }
};

int main(){
    Robot* r1=new sparrow(new yesfly(),new yeswalk());
    r1->walk();
    r1->fly();
    r1->projection();
    Robot* r2=new jet(new notfly(),new notwalk());
    r2->walk();
    r2->fly();
    r2->projection();
    cout<<"done"<<endl;

}
