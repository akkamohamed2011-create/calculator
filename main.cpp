#include <iostream>
#include <windows.h>
#include <cmath>
using namespace std;

int main() {
    int choice;
    int choice_c;
    double num1, num2, result;
    
    	int position = 0;
	    	for (int t = 0; t < 41; t++) {
    			system("cls");
    			for (int i = 0; i < position; i++) {
        			cout << "  ";
    			}
    			cout << "=========Advanced Calculator =========" << endl;
    			Sleep(100);
   				 position++;

   				 if (position > 50) {
       			 position = 0;
   				}
			}

    while (true) {
    	cout << "choice";
    	cin >> choice_c;
    	
    	if (choice_c == 1) {
    		while(true) {
 		
        cout << "1. Add" << endl;
        cout << "2. Subtract" << endl;
        cout << "3. Multiply" << endl;
        cout << "4. Divide" << endl;
        cout << "5. Power" << endl;
        cout << "6. Square Root" << endl;
        cout << "7. Percentage" << endl;
        cout << "8.logarithm" << endl;
        cout << "9.sersion" << endl;
        cout << "10. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        if(choice == 10) {
            cout << "Goodbye" << endl;
            break;
        }

        switch(choice) {
            case 1:
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number:";
                cin >> num2;
                cout << num1 + num2 << endl;
                break;

            case 2:
				cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number:";
                cin >> num2;
                cout << "Result = " << num1 - num2 << endl;
                break;

            case 3:
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number:";
                cin >> num2;
                cout << "Result = " << num1 * num2 << endl;
                break;

            case 4:
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number:";
                cin >> num2;
                if(num2 != 0)
                    cout << "Result = " << num1 / num2 << endl;
                else
                    cout << "Cannot divide by zero" << endl;
                break;

            case 5:
                cout << "Enter base : ";
                cin >> num1;
                cout << "Enter exposent:";
                cin >> num2;
                cout << "Result = " << pow(num1, num2) << endl;
                break;

            case 6:
                cout << "Enter number: ";
                cin >> num1;
                cout << "Result = " << sqrt(num1) << endl;
                break;

            case 7:
                cout << "Enter number and percentage: ";
                cin >> num1 >> num2;
                cout << "Result = " << (num1 * num2)/ 100 << endl;
                break;
            case 8:
            	double x;
				cout << "Enter x:";
				cin >> x;
		
				if (x > 0) {
					cout << log2(x) << endl;
				}
				else {
					cout << "Eror" << endl;
				}
				break;
            case 9: {
				int n;
                cout << "Enter n: ";
                cin >> n;
                
                int x;
                cout << "Enter x:";
                cin >> x;

                int sum = 0;
                for(int i = 0; i <= n; i++) {
                    sum += pow(x, i);
                }
				
				cout << "Result = " << sum << endl;
                break;
			}

                
                default:
                	cout << "Invalid choice" << endl;
    				break;
                
        	}

        }
    
		}
		
		if (choice_c == 2) {
			int N;
			cout << "Enter number N:";
			cin >> N;
			
			int X;
			cout << "Enter number X:";
			cin >> X;
			
			for (int i = 0; i <= X; i++) {
				cout << "N" << "x" << "i" << "=" << N << "x" << i << "=" << N*i << endl;
			}
		}
	}

    return 0;
}
