#include <iostream>
#include <string>
using namespace std;

class ClassSchedule {
public:
    string name;
    string day;
    int start;
    int end;

    void input() {
        int sh, sm, eh, em;

        cout << "\nEnter class name: ";
        cin >> name;

        cout << "Enter day (Mon/Tue/...): ";
        cin >> day;

        cout << "Start time (HH MM): ";
        cin >> sh >> sm;

        cout << "End time (HH MM): ";
        cin >> eh >> em;

        start = sh * 60 + sm;
        end = eh * 60 + em;
    }
};

int main() {
    int n;
    cout << "Enter number of classes: ";
    cin >> n;

    ClassSchedule c[50];

    // Input
    for (int i = 0; i < n; i++) {
        cout << "\nClass " << i + 1 << ":";
        c[i].input();
    }

    int count = 0;

    // Check overlaps
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (c[i].day == c[j].day) {
                if (!(c[i].end <= c[j].start || c[j].end <= c[i].start)) {

                    cout << "\nTiming overlap between "
                         << c[i].name << " and " << c[j].name
                         << " on " << c[i].day;

                    count++;
                }
            }
        }
    }

    if (count == 0) {
        cout << "\nNo overlapping classes found.";
    } else {
        cout << "\n\nTotal overlaps found: " << count;
    }

    return 0;
}