#include <string>
#include <iostream>
using namespace std;

string distanceMedalist();
string timeMedalist();
float timeAverage();

// - - - - - - - - - - - - - - - - - - - -

int main()
{
    cout << "- - - - - - - - - - - -\n\n";
    string SkiJumpWinner = distanceMedalist();
    cout << "The Ski Jump Winner Is: " << SkiJumpWinner;

    cout << "\n\n- - - - - - - - - - - -\n\n";

    string runWinner = timeMedalist();
    cout << "The 100m Sprint Winner Is: " << runWinner;

    cout << "\n\n- - - - - - - - - - - -\n\n";

    float averageTime = timeAverage();
    cout << "The Average Time Is: " << averageTime <<"s";
}

// - - - - - - - - - -

string distanceMedalist()
{
    string name1, name2;
    float dist1, dist2;

    cout << "Insert The Name Of The First Jumper: ";
    cin >> name1;
    cout << name1 <<"'s Distance(m): ";
    cin >> dist1;

    cout << "Insert The Name Of The Second Jumper: ";
    cin >> name2;
    cout << name2 <<"'s Distance(m): ";
    cin >> dist2;

    if (dist1 != dist2) {

        return dist1 > dist2 ? name1 : name2; // if dist1 is greater than dist2, return name1, else return name2
    }
    return "TIE";
}

string timeMedalist()
{
    string name1, name2;
    float time1, time2;

    cout << "Insert The Name Of The First Runner: ";
    cin >> name1;
    cout << name1 <<"'s Time(s): ";
    cin >> time1;

    cout << "Insert The Name Of The Second Runner: ";
    cin >> name2;
    cout << name2 <<"'s Time(s): ";
    cin >> time2;

    if (time1 != time2) {

        return time1 > time2 ? name2 : name1; // if time1 is slower than time2, return name2, else return name1
    }
    return "TIE";
}

float timeAverage()
{
    float time1, time2, time3;

    cout << "Insert Time 1: ";
    cin >> time1;

    cout << "Insert Time 2: ";
    cin >> time2;

    cout << "Insert Time 3: ";
    cin >> time3;

    return (time1 + time2 + time3) / 3;
}