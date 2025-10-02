#include <iostream>
#include <ctime>

using namespace std;

// int main() {
//
//     int rows;
//     int colums;
//     char symbol;
//
//     cout << "Enter number of rows: ";
//     cin >> rows;
//
//     cout << "Enter number of columns: ";
//     cin >> colums;
//
//     cout << "Enter symbol: ";
//     cin >> symbol;
//
//     for ( int i = 1; i <= rows; i++) {
//
//         for (int j = 1; j <= colums; j++ ) {
//             cout << symbol << ' ' ;
//         }
//         cout << endl;
//     }
//
// }

// int main() {
//
//     srand(time(NULL));
//
//     double num1 = (rand() % 6) + 1;
//     int num2 = (rand() % 6) + 1;
//     int num3 = (rand() % 6) + 1;
//
//     cout << num1 << endl;
//     cout << num2 << endl;
//     cout << num3 << endl;
// }

// int main() {
//
//     srand (time (0));
//
//     int randNumber = (rand() % 5) + 1;
//
//     switch (randNumber) {
//         case 1: cout << "You win a bumper sticker!\n";
//             break;
//         case 2: cout << "You win t-shourt!\n";
//             break;
//         case 3: cout << "You win a free lunch!\n";
//             break;
//         case 4: cout << "You win a gift card!\n";
//             break;
//         case 5: cout << "You win concert tickets!\n";
//             break;
//     }
// }

// int main() {
//
//     cout << "********* NUMBER GUSEEING GAME ************* ";
//
//     int num;
//     int guess;
//     int tries;
//
//     srand(time(NULL));
//     num = (rand() % 100) + 1;
//
//     do {
//         cout << "Enter a number between 1 and 100: ";
//         cin >> guess;
//         tries++;
//
//         if (guess > num) {
//             cout << "Too high!\n";
//         }
//         else if (guess < num) {
//             cout << "Too low!\n";
//         }
//         else {
//             cout << " CORRECT! # OF Tries: "<< tries << endl;
//         }
//     }while (guess != num);
//
//     cout << "********************************************";
//
//     return 0;
//
// }

// void happyBirthday() {
//     cout << "Happy Birthday to you!\n" ;
//     cout << "Happy Birthday to you!\n" ;
//     cout << "Happy Birthday dear you!\n";
//     cout << "Happy Birthday to you!\n\n" ;
// }
//
// int main() {
//
// happyBirthday();
//     happyBirthday();
//     happyBirthday();
//
//
//     return 0;
// }

// void happyBirthday();
//
// int main() {
//
//     happyBirthday();
//     happyBirthday();
//     happyBirthday();
//     happyBirthday();
//
// }
// void happyBirthday() {
//     cout << "Happy Birthday" << endl;
//     cout << "Happy Birthday" << endl;
//     cout << "Happy Birthday" << endl;
//     cout << "Happy Birthday" << "\n" << endl;
//
// }

// void happyBirthday(string name);
//
// int main() {
//     string name = "Jasur";
//
//     happyBirthday(name);
//     happyBirthday(name);
//     happyBirthday(name);
//     happyBirthday(name);
//
// }
// void happyBirthday(string name) {
//     cout<<"Happy Birthday " << name << endl;
//     cout<<"Happy Birthday " << name << endl;
//     cout << "Happy Birthday " << name << endl;
//     cout<<"Happy Birthday " << name << endl << '\n';
// }

// int main() {
//     double length = 5;
//     double area = length * length;
//     cout << area << endl;
//     return 0;
// }

// float square(float length);
// float cobe(float length);
//
// int main() {
//     float length = 5;
//     float area = square(length);
//     float volume = cobe(length);
//
//     cout << "Area: "<< area << " cm^2" << endl;
//     cout << "Volume: "<< volume << "cm^3" << endl;
//
//     return 0;
// }
// float square(float length) {
//     return  length * length;
// }
// float cobe(float length) {
//     return  length * length * length;
// }

// string cocantStings(string string1, string string2);
//
// int main() {
//
//     string firstName = "Ozodbek";
//     string lastName = "Musurmonov";
//     string fullName = cocantStings(firstName, lastName);
//     cout << "Hello " << fullName << endl;
//
//     return 0;
// }
// string cocantStings(string string1, string string2) {
//     return string1 + ' ' + string2;
// }

// int main() {
//
//     string name;
//
//     while(name.empty()){
//         cout<< "Enter your name: ";
//         cin >> name;
//     }
// cout << "Your name is " << name << endl;
// }

int main() {
    int number = 10;
    int sum = 0;

    for (int i = 1; i <= number; i++) {

        cout << i << " ";
        sum+=i;
    }
    cout << sum << endl;
}



// int main() {
//     int sum = 0;
//
//     cout << "The first 10 natural numbers are: ";
//     for (int i = 1; i <= 10; i++) {
//         cout << i << " ";
//         sum += i; // add each number to sum
//     }
//
//     cout << "\nThe sum is: " << sum << endl;
//
//     return 0;
// }
