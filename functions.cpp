#include "functions.h"

//***** QUESTION-01 *****

//Taxable Income --- Remaining Amount
double taxableIncome(double salary, double freelance, double expense) {
    if((salary + freelance) - expense <= 0) {
        return 0;
    }

    return ((salary + freelance) - expense);
}

//Tax Calculator
double calculateTax(double taxable_Income) {
    double tax = 0;

    if(taxable_Income >= 0 && taxable_Income <= 300000) {
        tax = tax;
    } else if(taxable_Income > 300000 && taxable_Income <= 200000) {
        double taxIncome = taxable_Income - 300000;
        tax += (taxIncome/100)*5;

        if(taxable_Income > 500000) {
            double taxIncomeRem = taxable_Income - 500000;
            tax += (taxIncomeRem/100)*10;
        }
    } 

    return tax;
}

//Reconcile Finnding
double findReconcile(double taxDue, double taxPaid) {
    return (taxDue - taxPaid);
}

//Display Status
void displayStatus(double reconcile) {
    if(reconcile == 0) {
        cout << "Status: Tax settled --- nothing to pay or refund" << endl;
    } else if(reconcile > 0) {
        cout << "Status: Tax not settled --- Pay Remaining tax\nRemaing Tax: " << reconcile << endl;
    } else if(reconcile < 0) {
        cout << "status: Overpaid --- Refund due\nRefund Amount: " << -(reconcile) << endl;
    }
}

//***** QUESTION-02 *****

//Recursive Function to Input
void getInput(int weeklyGroceryCosts[], int numberOfWeeks) {
    int idx = numberOfWeeks - 1;

    if(numberOfWeeks == 1) {
        cout << "For Week " << numberOfWeeks << ": ";
        cin >>  weeklyGroceryCosts[idx];
        cout << "Input Taken!" << endl;
        return;
    }

    cout << "For Week " << numberOfWeeks << ": ";
    cin >> weeklyGroceryCosts[idx];
    getInput(weeklyGroceryCosts, numberOfWeeks-1);
}

//Recursive Function to calculate total Cost
int totalCost(int weeklyGroceryCosts[], int numberOfWeeks) {
    int idx = numberOfWeeks - 1;

    if(numberOfWeeks == 1) {
        return weeklyGroceryCosts[idx];
    }

    return weeklyGroceryCosts[idx]+totalCost(weeklyGroceryCosts, numberOfWeeks-1); 
}

//Recursive Function to calculate most expensive week
int mostExpensive(int weeklyGroceryCosts[], int numberOfWeeks, int highest) {
    int idx = numberOfWeeks - 1;

    if(numberOfWeeks == 1) {
        if(highest > weeklyGroceryCosts[idx]) {
            return highest;
        } else {
            highest = weeklyGroceryCosts[idx];
            return highest;
        }
    }

    if(highest > weeklyGroceryCosts[idx]) {
        highest = highest;
        mostExpensive(weeklyGroceryCosts, numberOfWeeks-1, highest);
    } else {
        highest = weeklyGroceryCosts[idx];
        mostExpensive(weeklyGroceryCosts, numberOfWeeks-1, highest);
    }

    return highest;
}

//***** QUESTION-03 *****

//Input in 2D Array
void get2DInput(int image[2][4], int rows, int cols) {
    cout << "Input:" << endl;
    for(int i=0;i < rows;i++) {
        for(int j=0;j < cols;j++) {
            cin >> image[i][j];

            if(j != cols) {
                cout << "Next Index" << endl;
            }
        }
        if(i != rows) {
            cout << "Next Index" << endl;
        }
    }
}

//Enhanced Image
void edgeEnhance(int image[2][4], int edge[2][4], int rows, int cols) {
    for(int i=0;i < rows;i++) {
        for(int j=0;j < cols;j++) {
            if(j != cols-1) {
                edge[i][j] = image[i][j] - image[i][j+1];
            } else {
                edge[i][j] = image[i][j];
            }
        }
    }
}

//Displaying Array
void display2D(int arr[2][4], int rows, int cols) {
    for(int i=0;i < rows;i++) {
        for(int j=0;j < cols;j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}