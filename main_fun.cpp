#include "header.h"

bool int_open=false;
bool char_open=false;
bool float_open=false;
bool double_open=false;
bool string_open=false;

int main()
{
	int op,ch;
	int invalid_count=0;

	Stack<int> intstack;
	Stack<char> charstack;
	Stack<float> floatstack;
	Stack<double> doublestack;
	Stack<string> stringstack;

	while(1)
	{
		cout<<MAGENTA"******** MAIN MENU ********\n1. Integer Stack\n2. Character Stack\n3. Float Stack\n4. Double Stack\n5. String Stack\n6. Exit\nEnter your choice:  "<<RESET;
		
		
		if(!(cin >> op))
       		{
            		cin.clear();
            		cin.ignore(1000, '\n');
			        invalid_count++;
			        if(invalid_count == 3)
            		{
                		cout << RED"Maximum invalid attempts reached.Program terminated.\n"<<RESET;
                		return 0;
            		}
			        cout << RED"Invalid input! Enter a valid option.\n"<<RESET;
			        continue;
        	}
		if(op < 1 || op > 6)
        	{
            		invalid_count++;
			        if(invalid_count == 3)
            		{
                		cout << RED"Maximum invalid attempts reached.Program terminated.\n"<<RESET;
                		return 0;
            		}
			        cout << RED"Invalid choice! Please enter an option between 1 and 6\n"<<RESET;
			        continue;
       		}


        	invalid_count = 0;

		switch(op)
		{
			case 1: if(int_open==0){
					int_open=1;
					stack_menu(intstack);
				}
				else
				{
					cout<<"1. Continue with old stack\n2. Create new stack\nEnter your choice: \n";
					cin>>ch;
					if(ch==1) 
						stack_menu(intstack); 
					else if(ch==2){ 
						intstack.reset();
						stack_menu(intstack); 
					}
					else
						cout<<RED"Invalid choice\n"<<RESET;
				}					
				break;

			case 2:if(char_open==0){
					char_open=1;
					stack_menu(charstack);
				}
				else
				{	
					cout<<"1. Continue with old stack\n2. Create new stack\nEnter your choice: \n";
					cin>>ch;
					if(ch==1)
						stack_menu(charstack); 
					else if(ch==2){
						charstack.reset();
						stack_menu(charstack);
					}
					else
						cout<<RED"Invalid choice\n"<<RESET;
				}
				break;

			case 3:	if(float_open==0){
					float_open=1;
					stack_menu(floatstack);
				}
				else
				{
					cout<<"1. Continue with old stack\n2. Create new stack\nEnter your choice: \n";
					cin>>ch;
					if(ch==1)
						stack_menu(floatstack);
					else if(ch==2){
						floatstack.reset();
						stack_menu(floatstack);					
					}
					else
						cout<<RED"Invalid choice\n"<<RESET;	
				}
				break;

			case 4: if(double_open==0){
					double_open=1;
					stack_menu(doublestack);
				}
				else
				{
					cout<<"1. Continue with old stack\n2. Create new stack\nEnter your choice: \n";
					cin>>ch;
					if(ch==1)
						stack_menu(doublestack);
					else if(ch==2){
						doublestack.reset();
						stack_menu(doublestack);
					}
					else
						cout<<RED"Invalid choice\n"<<RESET;
				}
				break;

			case 5: if(string_open==0){
					string_open=1;
					stack_menu(stringstack);
				}
				else
				{
					cout<<"1. Continue with old stack\n2. Create new stack\nEnter your choice: \n";
					cin>>ch;
					if(ch==1)
						stack_menu(stringstack);
					else if(ch==2){
						stringstack.reset();
						stack_menu(stringstack);
					}
					else
						cout<<RED"Invalid choice\n"<<RESET;
				}
				break;
			case 6:return(0);
			default:cout<<RED"Invalid choice\n"<<RESET;
		}
	}
}