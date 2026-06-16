#include <iostream>
using namespace std;

int main() {
    int distance;
    double time;
    int min, sec, total_sec;
    double speed;

    cout << "Distance (m): ";
    cin >> distance;

    cout << "Time (min.sec): ";
    cin >> time;

    min = (int)time;
    sec = (time - min) * 100;

    total_sec = min * 60 + sec;

    speed = (double)distance / total_sec * 3.6;

    cout << "Time: " << min << " min " << sec << " sec = " << total_sec << " sec" << endl;
    cout << "Speed = " << speed << " km/h" << endl;

    return 0;
}