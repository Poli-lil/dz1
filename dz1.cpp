#include <iostream>
using namespace std;

//Task 1
//int main() {
//    int sec;
//    cin >> sec;
//
//    int h = sec / 3600;
//    int m = (sec % 3600) / 60;
//    int s = sec % 60;
//
//    cout << h << " год " << m << " хв " << s << " сек";
//}

//Task2
//int main() {
//    double num;
//    cin >> num;
//
//    int grn = (int)num;
//    int kop = (num - grn) * 100;
//
//    cout << grn << " грн " << kop << " коп";
//}

//Task3
//int main() {
//    double distance, time;
//    cin >> distance >> time; // метры и минуты
//
//    int min = (int)time;
//    int sec = (time - min) * 100;
//    int totalSec = min * 60 + sec;
//
//    double speed = (distance / 1000) / (totalSec / 3600.0);
//    cout << "Швидкість: " << speed << " км/год";
//}

//Task4
//int main() {
//    int days;
//    cin >> days;
//
//    int weeks = days / 7;
//    int rest = days % 7;
//
//    cout << weeks << " тижнів " << rest << " днів";
//}

//Task5
//int main() {
//    double distance, time;
//    cin >> distance >> time;
//    double speed = distance / time;
//    cout << "Потрібна швидкість: " << speed << " км/год";
//}

//Task6
//int main() {
//    double distance, fuel, price1, price2, price3;
//    cin >> distance >> fuel >> price1 >> price2 >> price3;
//
//    double totalF = (distance / 100) * fuel;
//
//    cout << "Бензин 1: " << totalF * price1 << endl;
//    cout << "Бензин 2: " << totalF * price2 << endl;
//    cout << "Бензин 3: " << totalF * price3 << endl;
//}

////Task8
//int main() {
//    int sec;
//    cin >> sec;
//    int totalWork = 8 * 3600;
//    int rema = totalWork - sec;
//    int hoursLeft = rema / 3600;
//    if (hoursLeft < 0) hoursLeft = 0;
//    cout << "Залишилось годин: " << hoursLeft;
//}