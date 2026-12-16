#include <iostream>
#include <cmath>
using namespace std;

//Оголошення функцій

// Figure35.
//

void task_Figure35(); // завдання 1 декларація функції

// Series21.
// 

void task_Series21(); // завдання 2 декларація функції

double funcFactorial(double k) { // factorial calculation for series21
    int res = 1, i;
    for (i = 2; i <= k; i++)
        res *= i;
    return res;
}

// Convergence26.
// 
void task_Convergence26(); // завдання 3 декларація функції

int main () {
int menu; // змінна для номера завдання
do
{// початок циклу
cout << "Please select task: " << endl << "1. Figure35" << endl << "2. Series25" << endl << "3. Convergence26" << endl;
cin >> menu; // Щоб вибрати номер завдання
switch (menu) {
case 1: task_Figure35(); break; // 1 - завдання 1
case 2: task_Series21(); break; // 2 - завдання 2
case 3: task_Convergence26(); break; // 3 - завдання 3
case -1: cout << "Exit ..." << endl; break; // - 1 - вихід
// інший номер - повторити
default: cout << "Invalid Task. (Select 1, 2 or 3)" << endl;

}
} // кінець циклу
while (menu != -1); // умова виконання: поки не -1
return 0;
}


// Завдання 1
void task_Figure35()
{
    int x; int y; int numInside = 0; int r; int i;
    bool inSemiCircle; bool inTriangle;
    
    cout << "Input radius: ";
	cin >> r;
	
	cout << "Input coordinates (x, y): ";
	cin >> x >> y;
    
    
    for (i = 0; i <= 100000; i++) { // loop
        int xi = x+i;
        int yi = y+i;
        
        // calculations
        double R2 = pow(r,2); 
        double side = sqrt((pow(r,2)/2));
        double circle = pow(xi-side, 2) + pow(yi-side,2);
        
        inSemiCircle = xi <= 0 && yi >= 0 && circle <= r * r;
        inTriangle = xi <= 0 && yi <= 0 && xi + yi >= -side;
        
        // checking if (xi, yi) is inside of the shapes and appending the number
        if (inSemiCircle || inTriangle) {
            numInside ++;
        }
    }
    cout << "There are " << numInside << " points inside either area." << endl; // amount of points, given.
    return;
}

void task_Series21()
{
    int n; int k; double x; double calcTop; double calcFinal; double calcBottom; double sum;
    
    cout << "Input x and n" << endl;
    cin >> x >> n;
    sum = 0;
    
    for (int k = 0; k <= n; k++) { // Calculation Loop
        calcTop = pow(-1, k)*pow(x, 0.5+k);
        calcBottom = funcFactorial(1+(2*k)); 
        calcFinal = calcTop / calcBottom;
        sum += calcFinal;
        
        if (k % 4 != 0) cout << sum << endl; // виводимо кожен 4-ий 
        
    }
    cout << "The answer is " << -0.5 + pow(sum, x) << endl; // answer
    
    return;
}

void task_Convergence26()
{
    double x; int n; double u; double sum; double calcTop; double calcBottom;
    double g = 1E+20;
    double e = 1E-20;
    n = 1;
    cout << "Input x: " << endl;
    cin >> x;
    
    // Calculate first u.
    calcTop = pow(-1.0, n) * pow(3 * x - 1, n - 1);
    calcBottom = pow(sqrt(n) * x, 3);
    u = calcTop / calcBottom;
    sum = u;
    
    while (fabs(u) >= e && fabs(u) <= g) { // loop
        cout << u << endl; // callout current element
        n += 1;
        calcTop = pow(-1.0, n) * pow(3 * x - 1, n - 1);
        calcBottom = pow(sqrt(n) * x, 3);
        u = calcTop / calcBottom;
        sum += u; // adjust sum
        
    cout << u << endl;
    cout << "Sum is: " << sum << endl; // answer
    }
}
