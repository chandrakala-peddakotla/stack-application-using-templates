#include "header.h"

template<class type>
void stack_menu(Stack<type>& s)
{
	int opt;
	while(1)
	{
		cout<<CYAN"----- SUB MENU -----\n1. Push\n2. Pop\n3. Display Stack\n4. Main Menu\nEnter your choice: "<<RESET;
		cin>>opt;
		switch(opt)
		{
			case 1:s.push();break;
			case 2:s.pop();break;
			case 3:s.display();break;
			case 4:return;
			default:cout<<RED"Invalid choice\n"<<RESET;
		}
	}
}


template<class type>
void Stack<type>::push()
{
	if(TOP>=MAX_SIZE-1)
	{
		cout<<RED"stack overflow\n"<<RESET;
		return;
	}
	type temp;
	cout<<"enter the element : ";
	if(!(cin >> temp))
    	{
       		cout << RED"Invalid input!\n"<<RESET;
        	cin.clear();
        	cin.ignore(1000,'\n');
        	return;
   	}
	arr[++TOP] = temp;
}

template<class type>
void Stack<type>::pop()
{
	if(TOP<0)
	{
		cout<<RED"stack underflow\n"<<RESET;
		return;
	}
	cout<<GREEN"removed element is "<<arr[TOP--]<<endl<<RESET;
}

template<class type>
void Stack<type>::display()
{
	if(TOP==-1)
	{
		cout<<RED"stack is empty\n"<<RESET;
		return;
	}
	for(int i=TOP;i>=0;i--)
		cout<<YELLOW<<arr[i]<<" "<<RESET;
	cout<<endl;
}

template<class type>
void Stack<type>::reset()
{
	TOP=-1;
}