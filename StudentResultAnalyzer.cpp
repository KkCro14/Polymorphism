#include <iostream>
using namespace std;

class ResultAnalyzer
{
public:

//function to return total marks
    int CalculateResults(int mark1, int mark2)
    {
        return mark1 + mark2;
    }

    //function to return total marks for 3 subjects
    int calculateResult(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }

    //function to return average marks for subjects
    double calculateResult(double totalMarks, int subjects)
    {
        return totalMarks / subjects;
    }
};

int main()
{
    // Create an instance of ResultAnalyzer
    ResultAnalyzer analyzer;
    int mark1, mark2, mark3;

    // Input marks for 3 subjects
    cout << "Enter marks for subject 1: ";
    cin >> mark1;
    cout << "Enter marks for subject 2: ";
    cin >> mark2;
    cout << "Enter marks for subject 3: ";
    cin >> mark3;

    // Calculate total marks for 2 subjects, total marks for 3 subjects, and average marks for 3 subjects
    int totalMarks = analyzer.CalculateResults(mark1, mark2);
    int totalMarks3 = analyzer.calculateResult(mark1, mark2, mark3);
    double averageMarks = analyzer.calculateResult((double)totalMarks3, 3);

    cout << "Total marks for 2 subjects: " << totalMarks << endl;
    cout << "Total marks for 3 subjects: " << totalMarks3 << endl;
    cout << "Average marks for 3 subjects: " << averageMarks << endl;

    return 0;
}