#include <iostream>
#include <cmath>
using namespace std;

//Оголошення функцій

//  Array 21
//  Дан масив розміру N і цілі числа K і L (1 ≤ K ≤ L ≤ N). Знайти середнє
//  арифметичне елементів масиву з номерами від K до L включно.

void task_Array21();

//  Array 108
//  Дан масив розміру N. Перед кожним додатним елементом масиву вставити
//  елемент з нульовим значенням.

void task_Array108();

// General functions

int inputPosInt(const string& prompt;) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cin.clear();
            cout << "Помилка! Будь ласка, введіть ціле число більше 0!" << endl;
    } else {
            return value;
            }
        }
}

int inputAnyInt(const string& prompt){
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cout << "Помилка! Будь ласка, введіть ціле число!" << endl;
        } else {
    return value;
            }
        }
}

int main() 
{
int menu; // змінна для номера завдання
do
{// початок циклу
cout << "Please select task: " << endl << "1. Array 21" << endl << "2. Array 108" << endl << "-1 Quit" << endl;
cin >> menu; // Щоб вибрати номер завдання
switch (menu) {
case 1: task_Array21(); break; // 1 - завдання 1
case 2: task_Array108(); break; // 2 - завдання 2
case -1: cout << "Exit ..." << endl; break; // - 1 - вихід
// інший номер - повторити
default: cout << "Invalid Task. (Select 1 or 2, or -1 for Exit)" << endl; }
}

while (menu != -1); // умова виконання: поки не -1
return 0;

void task_Array108()
{
    cout << "Massive Cock" << endl;
}
