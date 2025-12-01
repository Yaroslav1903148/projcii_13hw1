#pragma once
#include "MyStack.h"
class WebBrowser
{
private:
	Stacks::MyStack<string> a;
	Stacks::MyStack<string> b;
protected:
	string name;
public:
	WebBrowser(string name) :a("Forward"), b("Back") {
		this->name = name;
	}
	~WebBrowser() {
		cout << "\nCleaned!\n";
	}

	void visit(string* url) {
		b.pushBack(url);
		while (!a.isEmpty()) {
			a.pop();
		}
			
		
	}

	string back() {
		if (b.isEmpty())
			throw "No history";

		

		string* curr = new string(b.top()); 
		b.pop();
		a.pushBack(curr);

		
		return b.top();

	}

	string forward() {
		if (a.isEmpty())
			throw "No forward history";

		string* p = new string(a.top());
		a.pop();
		b.pushBack(p);

		return *p;
	}
};

