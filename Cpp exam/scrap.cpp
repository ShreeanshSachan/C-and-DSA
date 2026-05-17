#include <iostream>
using namespace std;
class rect{
	public:
		int l,b;
	//	rect(int x,int y):area()
		void get(){
			cout<<"Enter the length and breadth of a rectangle:";
			cin>>l>>b;
			//are(l,b);
			//peri(l,b);
		}
		
};
class area: public rect{
	
	public:
		//int a;
	
		void display(){
			cout<<"the area of the rectangle is:"<<l*b<<endl;
		}
};
class perimeter: public rect{
	
	public:
	
		void display(){
			cout<<"The perimeter of the rectangle is:"<<2*(l+b)<<endl;
			
		}
};
int main(){
	area a1;
	a1.get();
	a1.display();
        perimeter p1;
        p1.l = a1.l;
        p1.b = a1.b;
	p1.display();
	
	
	//p1.display();
}