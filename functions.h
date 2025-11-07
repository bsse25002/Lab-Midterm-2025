#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//funtions prototype

//Question - 01
double taxableIncome(double salary, double freelance, double expense);
double calculateTax(double taxable_Income);
double findReconcile(double taxDue, double taxPaid);
void displayStatus(double reconcile);

//Question - 02
int totalCost(int weeklyGroceryCosts[], int numberOfWeeks);
int mostExpensive(int weeklyGroceryCosts[], int numberOfWeeks, int highest);
void getInput(int weeklyGroceryCosts[], int numberOfWeeks);

//Question - 03
void get2DInput(int image[2][4], int rows, int cols);
void edgeEnhance(int image[2][4], int edge[2][4], int rows, int cols);
void display2D(int arr[2][4], int rows, int cols);

#endif