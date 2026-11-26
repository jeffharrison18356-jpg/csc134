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
    // calculating the volume of a 3 dimensional hyperrectangle, or block. Ensure that each side is greater than 0.
    double length,
        width,
        height,
        volume;

    cout << "We will be finding the volume of a hyperrectangle, or block, in cubic feet." << endl;
    cout << "What is the length?" << endl;
    cout << "Length: ";
    cin >> length;
        if (length <= 0) {
            cout << "Please try again." << endl;
        }
    cout << "What is the width?" << endl;
    cout << "Width: ";
    cin >> width;
        if (width <= 0) {
            cout << "Please try again." << endl;
        }
    cout << "What is the height?" << endl;
    cout << "Height: ";
    cin >> height;
        if (height <= 0) {
            cout << "Please try again." << endl;
        }

    // Calculating answer
    volume = length * width * height;

    // Providing answer
    if (volume <= 0){
        cout << "One or more of your answers were wrong, please try again" << endl;
    }
    else{
        cout << "The volume of the hyperrectangle is " << volume << " cubic feet." << endl;}

}
void question3(){
    // switch the numbers 1 to 10 to roman numerical equivalent; ensure answers are between 1 to 10
    int number;

    cout << "Enter a number between 1 and 10 and I will convert it to Roman numerals." << endl;
    cout << "Your number: ";
    cin >> number;
    if (number == 1){
        cout << "The Roman numeral of 1 is I" << endl;
    }
    else if (number == 2){
        cout << "The Roman numeral of 2 is II" << endl;
    }
    else if (number == 3){
        cout << "The Roman numeral of 3 is III" << endl;
    }
    else if (number == 4){
        cout << "The Roman numeral of 4 is IV" << endl;
    }
    else if (number == 5){
        cout << "The Roman numeral of 5 is V" << endl;
    }
    else if (number == 6){
        cout << "The Roman numeral of 6 is VI" << endl;
    }
    else if (number == 7){
        cout << "The Roman numeral of 7 is VII" << endl;
    }
    else if (number == 8){
        cout << "The Roman numeral of 8 is VIII" << endl;
    }
    else if (number == 9){
        cout << "The Roman numeral of 9 is IX" << endl;
    }
    else if (number == 10){
        cout << "The Roman numeral of 10 is X" << endl;
    }
    else{
        cout << "Incorrect input, try again." << endl;
    }
}
void question4(){
    // program that asks if you want the area of a circle, rectangle, triangle, or quit; ensure nothing falls outside of that
    int choice;
    double radius,
        width,
        length,
        height,
        base;


    cout << "Geometry Calculator" << endl;
    cout << "1. Calculate the Area of a Circle" << endl;
    cout << "2. Calculate the Area of a Rectangle" << endl;
    cout << "3. Calculate the Area of a Triangle" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;
        if (choice == 1){
            cout << "What is the radius of the circle: ";
            cin >> radius;
                if (radius > 0){

                double area_circ = 3.14159 * radius;

                cout << "The area of the circle is " << area_circ << "." << endl;
                }
            else {
            cout << "Incorrect input, try again." << endl;
            }

        }
        else if (choice == 2){
            cout << "What is the width of the rectangle: ";
            cin >> width;
                if (width <=0){
                    cout << "Incorrect input, try again." << endl;
                }
            cout << "What is the length: ";
            cin >> length;
                if (length <=0){
                    cout << "Incorrect input, try again." << endl;
                }
            
            double area_rect = width * height;

            cout << "The area of the rectangle is " << area_rect << "." << endl;
        }
        else if (choice == 3){
            cout << "What is the base of the triangle: ";
            cin >> base;
                if (base <=0){
                    cout << "Incorrect input, try again." << endl;
                }
            cout << "What is the height: ";
            cin >> height;
                if (height <0){
                    cout << "Incorrect input, try again." << endl;
                }
            
            double area_tri = (base * height)/2;

            cout << "The area of the triangle is " << area_tri << "." << endl;
        }
        else if (choice == 4){
            cout << "You chose to quit this question." << endl;
        }
        else {
            cout << "Incorrect input, try again." << endl;
        }

}
void question5(){
    // calculate distance traveled by vehicle speed * time, ensure speed isn't negative, time above 0
    int speed,
        time,
        distance,
        i=1; 


    cout << "This program will calculate the distance a vehicle traveled based on it's speed and time in travel" << endl;
    cout << "Input vehicle speed." << endl;
    cout << "Vehicle speed in mph: ";
    cin >> speed;
        if (speed < 0){
            cout << "Incorrect input, please try again." << endl;
        }
    cout << "Input vehicle travel time in hours." << endl;
    cout << "Travel time: ";
    cin >> time;
        if (time < 1){
            cout << "Incorrect input, please try again." << endl;
        }
    

    // Output
    while (i < time){
        distance = i * speed;

    cout << "Hour-----------Distance" << endl;
    cout << "-----------------------" << endl;
    cout << i << "-------------------" << distance << endl;


    i=i+1;
    }

}