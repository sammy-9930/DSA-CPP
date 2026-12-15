// virtual function 
#include <iostream>
using namespace std;

class Base{
	public:
		virtual void display(){
			cout << "Base class" << endl;
		}
};

class Derived : public Base{
	public:
		void display(){
			cout<<"Derived class" << endl;
		}
};

int main(){
	Base b;
	b.display(); // Base class 
	Derived d;
	d.display(); // Derived class 
	
	Derived d;
	Base* ptr = &d;
	
	Base *ptr = new Derived();
	ptr->display(); // Derived class 
	delete ptr;
}

=======================================================================

#include <iostream>
using namespace std;

class Base{
	public:
		// pure virtual function 
		virtual void display() = 0;
		
		void count(){
		    cout << "count" <<endl;
		} 
};

class Derived : public Base{
    public:
        void display(){
            cout << "Derived class" << endl;
        }
};

int main(){
    //Base b; // error 
	Derived d;
	d.display(); 
}

=====================================================================
// call by value 
int add(int a, int b){  
	return a+b; 
}

// call by reference  - doesnt create copies 
int add(int& a, int& b){
	return a+b;
}

int main(){
	int x = 2;
    int y = 3;

	int res = add(x, y);
}

===============================================================
// Shallow copy v/s deep copy 


class Test{
	public:
		int x; 
		int* arr;
	
	Test(){
		x = 10;
		arr = new int[5] {};
	}
	
	// Shallow copy constructor
	Test(const Test& obj){
		x = obj.x;
		arr = obj.arr;
	}
	
	// Deep copy constructor 
	Test (const Test& obj){
		x = obj.x;
		
		arr = new int[5];
		
		for (int i = 0; i < 5; i++) {
			arr[i] = obj.arr[i];
		}
	}
};

int main(){
	Test t1;
	Test t2(t1);
}

=================================================================
// Static data member and static member function 

#include <iostream>
using namespace std;

class Counter{
    static int count;
    
    public:
        Counter(){
            count++;
        }
        
        static void showCount(){
            cout << "Count = " << count << endl;
        }
};

int Counter::count = 0;

int main() {
    Counter a, b, c;

    Counter::showCount();

    return 0;
}
==================================================================
// Diamond problem - multiple inheritance 

#include <iostream>
using namespace std;

class A{
    public:
        int x = 10;
};

class B : public A{
    
};

class C : public A{
    
};

class D : public B, public C{
    
};

int main(){
    D d;
    cout << d.x; // request for member x is ambigious 
}

// solution - virtual inheritance

#include <iostream>
using namespace std;

class A{
    public:
        int x = 10;
};

class B : virtual public A{
    
};

class C : virtual public A{
    
};

class D : public B, public C{
    
};

int main(){
    D d;
    cout << d.x;
}
====================================================================
// Friend function - a function declared as a friend to a class can access all members of the class 

#include <iostream>
using namespace std;

class Test {
private:
    int x = 10;

public:
    friend void display(Test& obj);
};

void display(Test& obj) {
    cout << obj.x;
}

int main() {
    Test t1;
    display(t1);  // Output: 10
}

// friend class - Grants access to all member functions of another class

#include <iostream>
using namespace std;

class A {
private:
    int x = 10;

    friend class B;
};

class B {
public:
    void display(A& obj) {
        cout << obj.x;
    }
};

int main() {
    A a;
    B b;

    b.display(a);  // Output: 10
}

==============================================================
