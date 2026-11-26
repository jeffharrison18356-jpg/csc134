// M5HW1-Gold
// CSC 134
// Jeffrey Harrison
// 22 Nov 2026

#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void question1();
void question2();
void question3();
void question4();
void question5();

int main(){
    int choice = 1;

    while (choice != 6) {
        cout << "Which question do you want answered? Choose 1-5, or 6 to end program." << endl;
        cout << "Your choice: ";
        cin >> choice;
            if (choice == 1){
                question1();
            }
            else if (choice == 2){
                question2();
            }
            else if (choice == 3){
                question3();
            }
            else if (choice == 4){
                question4();
            }
            else if (choice == 5){
                question5();
            }
            else if (choice == 6){
                cout << "You chose to end the program.";
            }
            else {
                cout << "please input a different number";
            }
    }


return 0;
}




void question1(){

    string month1,
        month2,
        month3;
    double rain1,
        rain2,
        rain3,
        rain_average;

    // Desired output formatting for numbers
    cout << setprecision(2) << fixed << showpoint;

    // Asking user for input
    cout << "We will average the rainfall from three months of your choosing" << endl;
    cout << "I will ask for the month and the rainfall in inches for each." << endl;
    cout << "Name month 1: ";
    cin >> month1;
    cout << "How much rain fell during " << month1 << "?" << endl;
    cin >> rain1;
    cout << "Name month 2: ";
    cin >> month2;
    cout << "How much rain fell during " << month2 << "?" << endl;
    cin >> rain2;
    cout << "Name month 3: ";
    cin >> month3;
    cout << "How much rain fell during " << month3 << "?" << endl;
    cin >> rain3;

    // Math required for answer
    rain_average = (rain1 + rain2 + rain3) / 3;
    
    //Giving answer
    cout << "The average rainfall for " << month1 << ", " << month2 << ", and " << month3 << " is " << rain_average << " inches." << endl;

}

void question2(){
    cout << "2";
}
void question3(){
    cout << "3";
}
void question4(){
    cout << "4";
}
void question5(){
    cout << "5";
}