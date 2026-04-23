#include <iostream>
using namespace std;

//class should overload a function named calculateBill() in the following waysa
class BillCalculator
{
    public:
    //function to calculate bill using two int prices
    int calculateBill(int price1, int price2)
    {
        return price1 + price2;
    }

    //function to calculae bill using total and tax rate
    double calculateBill(double total, double taxRate)
    {
        return total + (total * taxRate);
    }

    //function to calculate bill using total, tax rate, and discount
    double calculateBill(double total, double taxRate, double discount)
    {        double taxAmount = total * taxRate;
        double discountAmount = total * discount;
        return (total + taxAmount) - discountAmount;
    }

};

int main()
{
    //create an object of the BillCalculator class
    BillCalculator bill;
    int price1;
    int price2;
    double taxRate;
    double discount;

    //take user input for prices, total, tax rate, and discount
    cout << "Enter price of item 1: ";
    cin >> price1;
    cout << "Enter price of item 2: ";
    cin >> price2;
    cout << "Enter tax rate (as a decimal): ";
    cin >> taxRate;
    cout << "Enter discount (as a decimal): ";
    cin >> discount;

    //calculate and display the bill using the overloaded functions
    int totalPrice = bill.calculateBill(price1, price2);
    double totalWithTax = bill.calculateBill((double)totalPrice, taxRate);
    double finalBill = bill.calculateBill((double)totalPrice, taxRate, discount);

    //display the results
    cout << "Total price of items: " << totalPrice << endl;
    cout << "Total price with tax: " << totalWithTax << endl;
    cout << "Final bill after tax and discount: " << finalBill << endl;

    return 0;
}