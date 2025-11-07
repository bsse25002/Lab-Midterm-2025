#include "functions.h"

int main() {
    while(true) {
        cout << "\t\t*****MENU*****\n\t0) Close Program\n\t1) Question-01: Saad's Tax Calculation\n\t2) Question-02: Mother's Reciept Problem\n\t3) Question-03: Edge Enhanced Image" << endl;
        int choice;
        cin >> choice;

        if(choice == 0) {
            cout << "\tThankyou! from MUHAMMAD BSSE25002" << endl;
            break;
        } else if(choice == 1) {
            double salary, freelance, personalExpense, taxPaid, assetsValue;
            cout << "Enter the following:\n\ti) Saad's Salary" << endl;
            cin >> salary;
            cout << "\tii) Saad's Freelance Income" << endl;
            cin >> freelance;
            cout << "\tiii) Saad's Personal Expenses" << endl;
            cin >> personalExpense;
            cout << "\tiv) Tax Already Paid" << endl;
            cin >> taxPaid;
            cout << "\tv) Saad's Assets Value" << endl;
            cin >> assetsValue;

            cout << "---Tax Summary---" << endl;

            double taxable_Income = taxableIncome(salary, freelance, personalExpense);
            cout << "Taxable Income: " << taxable_Income << endl;

            double tax = calculateTax(taxable_Income);
            cout << "TAx Due: " << tax << endl;

            cout << "Tax Paid: " << taxPaid << endl;;

            double reconcile = findReconcile(tax, taxPaid);
            displayStatus(reconcile);
        } else if(choice == 2) {
            int n = 4, arr[n];
            cout << "Enter Number of Weeks: " << endl;
            cin >> n;

            cout << "Enter Weekly Costs: " << endl;
            getInput(arr, n);

            cout << "Total Spent ongroceries " << totalCost(arr, n) << endl;
            int highest = arr[n-1];
            cout << "Most Expensive week cost: " << mostExpensive(arr, n, highest);
        } else if(choice == 3) {
            int rows = 2, cols = 4, image[2][4], edge[2][4];
            
            get2DInput(image, rows, cols);
            edgeEnhance(image, edge, rows, cols);

            cout << "Original Image:" << endl;
            display2D(image, rows, cols);

            cout << "Edge Enhanced Image:" << endl;
            display2D(edge, rows, cols);
        } else {
            cout << "Invalid Input! Try Again" << endl;
        }
    }

    return 0;
}