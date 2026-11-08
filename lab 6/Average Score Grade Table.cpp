#include <iostream>
using namespace std;

void showTitle();
int getScore();
char getGrade(double);
void showResult(double, char);

int main()
{
    int total = 0;

    showTitle();

    for (int i = 1; i <= 5; i++)
        total += getScore();

    double average = total / 5.0;
    char grade = getGrade(average);

    showResult(average, grade);

    return 0;
}

void showTitle()
{
    cout << "Find Average for 5 Scores" << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
}

int getScore()
{
    int score;
    do
    {
        cout << "Enter score: ";
        cin >> score;
        if (score < 0 || score > 100)
            cout << "!!! INVALID SCORE" << endl;
    } while (score < 0 || score > 100);
    return score;
}

char getGrade(double average)
{
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void showResult(double average, char grade)
{
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
}