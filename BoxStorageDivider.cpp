#include <iostream>
using namespace std;

class StorageBox
{
private:
    int item_count;
public:
    //function to set item count
    void set_item_count(int count)
    {
        item_count = count;
    }
    //function to get item count
    int get_item_count()
    {
        return item_count;
    }

    //overload / operator to divide items
    StorageBox operator/(int divisor)
    {
        StorageBox result;

        if(divisor != 0)
        {
            result.item_count = item_count / divisor;
        }
        else
        {
            cout << "Error: Division by zero is not allowed." << endl;
            result.item_count = 0; 
        }

        return result;
    }
    
};

int main()
{
    StorageBox box1, box2;
    int count;
    int divisor;

    cout << "Enter the number of items in the box: ";
    cin >> count;
    cout << "Enter the divisor: ";
    cin >> divisor;

    box1.set_item_count(count);
    box2 = box1 / divisor;

    cout << "The number of items in the divided box is: " << box2.get_item_count() << endl;

    return 0;
}
