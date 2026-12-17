#include <iostream>
#include <cmath>
using namespace std;

const int N = 50;
//Оголошення функцій

//  Array 21
//  Дан масив розміру N і цілі числа K і L (1 ≤ K ≤ L ≤ N). Знайти середнє
//  арифметичне елементів масиву з номерами від K до L включно.

void task_Array21();


// This function finds the avergae of numbers between positioned K and L.
void doCalcAvg()


//  Array 108
//  Дан масив розміру N. Перед кожним додатним елементом масиву вставити
//  елемент з нульовим значенням.

void task_Array108();


// This functions inserrs zeroes into the array.
void doInsertNills(int arr[], int &n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            // shift everything right
            for (int j = n; j > i; j--) {
                arr[j] = arr[j - 1];
            }
            arr[i] = 0;
            n++;
            i++;
    }
}


// General functions



// This inputs a positive int, like N, K, L.
int inputPosInt(const string& prompt) {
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

// This inputs any integer, for arrays.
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

// This uses that thing above this one to fill the array.
void inputArray(int in_arr[N], int &in_n){
    in_n = inputPosInt("Amount of elements: ");
    for (int i = 0; i < in_n; i++)
        {
        in_arr[i] = inputAnyInt("Element "+ to_string(i+1) + ": ");
        }
}

// This vomits out the array, if needed.
void outputArray (const int out_array[N], const int out_n) {
    cout << "Array elements: " << endl;
    for (int i = 0; i < out_n; i++)
        {
        cout << out_array[i] << " ";
        }
    cout << endl;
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
}


void task_Array21() 
{
    cout << "eden was here";
}

void task_Array108() 
{
    int array[N];
    int n;
    inputArray(array, n);
    outputArray(array, n);
    doInsertNills(array, n);
    outputArray(array, n);
}#include <iostream>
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


const int N = 50;

// This functions inserrs zeroes into the array.
void doInsertNills(int arr[N], int n) {
    
    for (int i = 1; i <= n; i++) {
        if (arr[i] > 0) {
            n ++;
            for (int j = n; j >= arr[i]; j--) 
            arr[i] = arr[i - 1];
        }
        arr[i-1] = 0;
        i++;
    }
}

// General functions



// This inputs a positive int, like N, K, L.
int inputPosInt(const string& prompt) {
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

// This inputs any integer, for arrays.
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

// This uses that thing above this one to fill the array.
void inputArray(int in_arr[N], int &in_n){
    in_n = inputPosInt("Amount of elements: ");
    for (int i = 0; i < in_n; i++)
        {
        in_arr[i] = inputAnyInt("Element "+ to_string(i+1) + ": ");
        }
}

// This vomits out the array, if needed.
void outputArray (const int out_array[N], const int out_n) {
    cout << "Array elements: " << endl;
    for (int i = 0; i < out_n; i++)
        {
        cout << out_array[i] << " ";
        }
    cout << endl;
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
}


void task_Array21() 
{
    cout << "eden was here";
}

void task_Array108() 
{
    int array[N];
    int n;
    inputArray(array, n);
    outputArray(array, n);
    doInsertNills(array, n);
    outputArray(array, n);
}
