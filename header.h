#ifndef HEADER
#define HEADER

#include<iostream>
#include<string>
#define  MAX_SIZE 5

#define RESET "\033[0m"
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define YELLOW "\033[1;33m"
#define BLUE "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN "\033[1;36m"
#define WHITE "\033[1;37m"
#define REDBLINK "\033[1;31;5m"

using namespace std;

extern bool int_open;
extern bool char_open;
extern bool float_open;
extern bool double_open;
extern bool string_open;


template<class type>
class Stack
{
	type arr[MAX_SIZE];
	int TOP;
	public:
		Stack()
		{
			TOP=-1;
		}
		void push();
		void pop();
		void display();
		void reset();

};

template<class type>
void stack_menu(Stack<type>& s);

#include "stack.cpp"

#endif