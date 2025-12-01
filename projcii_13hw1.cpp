#include "MyStack.h"
#include "WebBrowser.h"

int main()
{
	/*Stacks::MyStack<int> a("My stack");

	a.pushBack(new int (1));
	a.pushBack(new int(2));
	a.pushBack(new int(3));
	a.showInfo();
	cout<<a.top()<<endl;
	try {
		while (!a.isEmpty()) {
			a.pop();
		}
		a.showInfo();
	}
	catch (const char* s) {
		cout << s<<endl;
	}
	cout << a.isEmpty()<<endl;*/
	
	WebBrowser b("Chrome");

	b.visit(new string("google.com"));
	b.visit(new string("youtube.com"));
	b.visit(new string("github.com"));

	cout << "Back -> " << b.back() << endl;
	cout << "Back -> " << b.back() << endl;
	cout << "Forward -> " << b.forward() << endl;
	cout << "Forward -> " << b.forward() << endl;
}

