#pragma once
#include <iostream>
#include <string>
#include <vector>
using std::cout;
using std::endl;
using std::string;
using std::vector;


namespace Stacks {
	template <typename U>
	class MyStack
	{
	private:
		vector<U*> arr;
	protected:
		string name;
	public:
		MyStack(string name) {
			this->name = name;
		};
		~MyStack() {
			for (auto ptr : arr) {
				delete ptr;
			}
			cout << "Cleaned!\n";
		}
		void setName(string name) {
			this->name = name;
		}
		string getName() {
			return name;
		}

		bool isEmpty()const {
			return arr.empty();
		};

		U top()const {
			if (isEmpty()) throw "Stack is empty";
			return *arr.back();
			
		}
		void pop() {
			if (isEmpty()) throw "Stack is empty";
			delete arr.back();
			arr.pop_back();
			cout << "Deleted!\n";
		}
		
		void pushBack(U* obj) {
			arr.push_back(obj);
		}

	
		void showInfo()const {
			if (isEmpty()) throw "Stack is empty";

			cout << "\n=======================================================================\n";
			for (int i = arr.size()-1; i >=0; i--)
			{
				cout << *arr[i] << endl;
			}
			cout << "\n=======================================================================\n";
		}



	};
}




